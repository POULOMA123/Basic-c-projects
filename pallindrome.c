#include <stdio.h>
void pallindrome(int a){
    int rev=0;
    int original=a;
    while(a>0){
        int digit=a%10;
        rev=rev*10+digit;
        a=a/10;
    }
    if(original==rev){
    printf("pallindrome");
    }
    else{
    printf("not pallindrome");
    }
}
int main(){
    int x;
    printf("enter no:");
    scanf("%d",&x);
    pallindrome(x);
    
    return 0;

}

