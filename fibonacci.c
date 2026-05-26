#include <stdio.h>
int fibonacci(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return fibonacci(n-1)+fibonacci(n-2);
    

}

int main(){
    int x;
    int n;
    printf("Enter no of nos:");
    scanf("%d",&n);
    int nos[n];
    for(int i=0;i<n;i++){

        nos[i]=fibonacci(i);
        
    }
    printf("required series:");
    for(int i=0;i<n;i++){
        printf("%d ",nos[i]);
    }
    return 0;

}