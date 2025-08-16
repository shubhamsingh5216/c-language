#include<stdio.h>
#include<conio.h>
char infix[25],postfix[25];
int pri(char ch){
    switch(ch){
        case '+':
        case '-': return 1;
        case '*':
        case '/': return 2;
        case '^': return 3;
        case '(':
        case '#': return 0;
    }
}
void push(char c){
    s[++top]=c;
}
char pop(){
    return s[top--];
}
void main(){
    int i,j=0;
    char ch,ele;
    clrscr;
    printf("enter the infix expression",infix);
    scanf("%d",&infix);
    push('#')
    for(i=0;infix[i]!='\0';i++){
        infix[i]=ch;
    }
    if(isalnum(ch)){
    postfix[j++]=ch;
    }
    else if(ch=='('){
        push(ch);
    }
    else if(ch==')'){
        while(s[top]!='(');
        postfix[j++]=pop();
        ele=pop();
    }
    else{
        while(pri(s[top])>=pri(ch));
        postfix[j++]=pop();
        push(ch);
    }
    while(s[top!='#']);
    postfix[j++]=pop()
    postfix[j]!='\0';
    printf("enter the postfix expression\n",%postfix);
    getch();

}