#include <stdio.h>
#include <math.h>

void armstrong(int a){
    int c = 0;
    int sum = 0;
    int original = a;
    int temp = a;

   
    while(temp > 0){
        temp = temp / 10;
        c++;
    }

    temp = a;

   
    while(temp > 0){
        int digit = temp % 10;
        sum = sum + pow(digit, c);
        temp = temp / 10;
    }

    if(sum == original){
        printf("Armstrong");
    }
    else{
        printf("Not Armstrong");
    }
}

int main(){
    int x;

    printf("Enter no: ");
    scanf("%d", &x);

    armstrong(x);

    return 0;
}