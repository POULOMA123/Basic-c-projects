#include <stdio.h>
#include <math.h>
    int areacircle(){
        int r;
        printf("RADIUS:",r);
        scanf("%d",&r);
        
        return (M_PI*pow(r,2));
    }
    int areasquare(){
        int a;
        printf("SIDE:",a);
        scanf("%d",&a);
        
        return (pow(a,2));;

    }
    int arearectrangle(){
        int l;
        int b;
        printf("LENGTH:",l);
        scanf("%d",&l); 
        printf("BREADTH:",b);
        
        scanf("%d",&b);
        
        return l*b;;
    }


#include <stdio.h>
int main(){

    printf("Area of circle = %d\n", areacircle());

    printf("Area of square = %d\n", areasquare());

    printf("Area of rectangle = %d\n", arearectrangle());
    return 0;
}