#include <conio.h>
#include <stdio.h>
int main()
{
 int x,y;
 void add(void);
 printf("entr two numbers");
 scanf("%d%d,&x,&y");
 add (x,y);
}
 void add(int x,int y)
{
    int a,b,c;
    printf("enter two numbers");
    scanf("%d%d",&a,&b);
    c=x*y;
    printf("sum is %d",c);
 return 0;
}