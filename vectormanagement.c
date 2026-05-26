#include <stdio.h>
#include <math.h>
typedef struct{
    int i;
    int j;
    int k;
}vector;
void sum(vector v[]);
void dotproduct(vector v[]);
void magnitude(vector v[]);
int main(){
    int a;
    vector v[2];
    printf("Enter values of 1st vector:\n");
    scanf("%d",&v[0].i);
    scanf("%d",&v[0].j);
    scanf("%d",&v[0].k);
    printf("Enter values of 2nd vector:\n");
    scanf("%d",&v[1].i);
    scanf("%d",&v[1].j);
    scanf("%d",&v[1].k);
    
    printf("PRESS 1:ADDITION\nPRESS 2:DOT PRODUCT\nPRESS 3:MAGNITUDE\nPRESS 4:EXIT\n");
    printf("What would you like to do:");
    scanf("%d",&a);
    if(a==1){
        sum(v);
    }
    else if(a==2){
        dotproduct(v);
    }
    else if(a==3){
        magnitude(v);
    }
    else{
        printf("BYEEE");
    }
    return 0;
}
void sum(vector v[]){
    int a=v[0].i+v[1].i;
    int b=v[0].j+v[1].j;
    int c=v[0].k+v[1].k;
    printf("Reguired answer:");
    printf("%di+%dj+%dk",a,b,c);
}
void dotproduct(vector v[]){
    int a=v[0].i*v[1].i;
    int b=v[0].j*v[1].j;
    int c=v[0].k*v[1].k;
    printf("Required answer:");
    printf("%d",(a+b+c));
}
void magnitude(vector v[]){
    float a=sqrt(pow(v[0].i,2)+
                  pow(v[0].j,2)+
                  pow(v[0].k,2));
    float b=sqrt(pow(v[1].i,2)+
                  pow(v[1].j,2)+
                  pow(v[1].k,2));
    printf("Reguired magnitude1:");
    printf("%.2f\n",a);
    printf("Reguired magnitude2:");
    printf("%.2f\n",b);

}