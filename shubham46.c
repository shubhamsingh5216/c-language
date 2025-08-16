#include<stdio.h>
#define MAX 3
int ch[max]f=0,r=-1,i,n,c=0,ele;
void insert_ele(){
    if(c==max){
        printf("stack overflow");
        return;
    }
    printf("enter the value of n");
    r=(r+1)%MAX;
    cq[r]=ele;
    c++;
}
void delete_ele(){
    if(c==o){
        printf('stack under flow');
        return;
    }
    printf("element deleted");
    f=(f+1)%MAX;
    c--;
}
void display(){
    j=f;
    if(c==0){
        printf("queue under flow"){
            return;
        }
        printf("contents of circular queue are");
        for(i=0;i<=c;i++){

            printf("%d",&cq[j]){
                j=(j+1)%MAX;
            }
        }
        
    }
    void main(){
        int ch;
        do{
            printf("1:insert 2:delete 3:display");
            printf("enter your choice"){
                scanf("%d",&ch);
            }
            switch(ch){
                case 1: insert_ele();
                    break;
                case 2: delete_ele();
                    break;
                case 3: display();
                    break;
                default:printf("invalid choice");

            }
        }
        while(ch<=3);
    }

}
