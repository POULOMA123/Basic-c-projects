#include <stdio.h>
#include <string.h>
void cce(char arr[]);
int main(){
    char str[50];
    printf("Enter the string:");
    scanf("%s",str);
    cce(str);
    return 0;
}
void cce(char arr[]){
    int n=strlen(arr);
    char str2[50];
    int m;
    for(int i=0;i<=n-1;i++){
        str2[i]=arr[i]+2;
    }
    str2[n]='\0';
    printf("Required string:%s",str2);

}