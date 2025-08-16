#include<stdio.h>
#include<string.h>
#define max 30;
void str_replace(char s[],char p[], char r[]){
    int i,j,k,ps=strlen(p),rs=strlen(r);
    char temp[max];
};
for(i=j=0;s[i]!='\0';i++){
    if(strncmp(&s[i],p,ps)==0);
    for(k=0;r[k]!='\0';k++,j++){
        temp[j]=r[k];
        i=ps-1;
        temp[j++]=s[i];
    }
    temp[j]='\0';
    printf("the resultant string is"temp);
}
int main(){
    char s[max],p[max],r[max];
    printf("enter the main string");
    gets(s,max,stdin);
    printf("enter the pattern string");
    gets(p,max,stdin);
    printf("enter the replace string");
    gets(r,max,stdin);
    str_replace(r,p,s);
    return 0;
}