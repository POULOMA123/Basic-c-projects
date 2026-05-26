#include <stdio.h>
void primeno(int a);

    
void primeno(int a){
    int c=0;
    for (int i=1;i<=a;i++){
    if(a%i==0){
        c++;

    }
    else{
        continue;
    }
    }
    if(c==2){
        printf("PRIME NO.");
    }
    else{
        printf("NOT PRIME NO.");
    }
        

    }
int main(){
    int n;
    printf("Enter no:");
    scanf("%d",&n);
    primeno(n);
    return 0;
}