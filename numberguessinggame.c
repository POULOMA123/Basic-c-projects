#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    char a;
    printf("WELCOME TO THE NUMBER GUESSING GAME:\n");
    printf("You have 3 tries to guess a no between 1 to 100\n");
    int max=100;
    int min=1;
    srand(time(0));
    int ans=rand()%(max-min+1)+min;
    for(int i=1;i<=3;i++){
        int h;
        printf("GUESS %d:",i);
        scanf("%d",&h);
        
        if (h==ans){
            printf("you wonnn yayyyy\n");
        }
        else if(h>ans && i<3){
            printf("lower\n");
            
        }
        else if(h<ans && i<3){
            printf("higher\n");
        }
        else{
            printf("timess upp\n");
            printf("correct ans %d",ans);
        }
    
    }
    return 0;

}