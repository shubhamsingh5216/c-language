#include <conio.h>
#include <stdio.h>
int main()
{
 void add(void);
 add ();
}
 void add()
{
    int a,b,c;
    printf("enter two numbers");
    scanf("%d%d",&a,&b);
    c=a+b;
    printf("sum is %d",c);
 return 0;
}