#include <stdio.h>
void add();
void view();
int main(){
    int a;
    printf("PRESS 1:Add task\nPRESS 2:View task\n");
    printf("What would you like to do:");
    scanf("%d",&a);
    getchar();
    if(a==1){
        add();
    }
    else{
        view();
    }
    return 0;

}
void add(){
    FILE*fptr;
    fptr=fopen("To-Do List.txt","a");
    
    if(fptr==NULL){
        printf("File doesnt exsist");
    }
    char task[100];
    printf("Enter task:");
    fgets(task,sizeof(task),stdin);
    fprintf(fptr,"%s",task);
    fclose(fptr);
    printf("Task added");
}
void view(){
    FILE*fptr;
    fptr=fopen("To-Do List.txt","r");
    if(fptr==NULL){
        printf("No task");

    }
    char line[100];
    printf("Tasks:\n");
    while(fgets(line,sizeof(line),fptr)!=NULL){
        printf("%s",line);
    }
    fclose(fptr);
}