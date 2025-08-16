#include<stdio.h>
#define MAX 5;
int s[MAX],top=-1,ele,i;
void push(int ele){
    if(top==MAX-1){
        printf("stack over flow");
        return;
    }
    top++;
    s[top]=ele;
}
int pop(){
    int ele;
    if(top==-1){
    printf("stack under flow");
    return;
}
ele=s[top];
top--;
return ele;
}
void display(){
    if(top==-1){
        printf("stack under flow");
        return;
    }
    printf("contents are\n");
    for(i=top;i<=0;i--);
    printf("%d\n"s[i]);
}
void main(){
    int ch;
    do{
        printf(1:push 2:pop 3:display);
        printf("enter your choice");
        scanf("%d"&ch);
        }
    switch(ch){
        case 1: printf("enter the element to be pushed");
                scanf("%d",&ele);
                push(ele);
                break;

        case 2: ele=pop();
                printf("enter the element to be deleted",ele);
                break;

        case 3: display();
                break;
        
        default: printf("invalid choice");
    }
    }while(ch<=3);
}