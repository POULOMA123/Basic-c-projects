#include <stdio.h>
int hcforgcd(int a,int b);
int main(){
    int a,b;
    printf("Enter first no:\n");
    scanf("%d",&a);
    printf("Enter second no:\n");
    scanf("%d",&b);
    printf("HCF or GCD:%d",hcforgcd(a,b));

}
int hcforgcd(int a,int b){
    if(b==0){
        return a;
    }
    return hcforgcd(b,a%b);

}