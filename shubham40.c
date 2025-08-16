#include<stdio.h>
#include<string.h>
#define MAX 30
void str_replace(char s[],char p[],char r[]){
    int i,j,k,ps=strlen(p),rs=strlen(r);
    char temp [MAX];

for(i=j=0;s[i]='\0';i++){
    if(strcmp(&s[i],p,ps)==0){
        for(k=0;r[k]='\0';k++;j++){
            temp[j]=r[k];
        }
        i+=ps-1;
    }
    else{
        temp[j++]=s[i];
    }
}
temp[j]='\0';
printf("Resultant string is: %s\n",temp);
}
void main(){
    printf("Enter the main string: ");
    fgets(S,MAX,stdin);
    printf("Enter the pattern string: ");
    fgets(p,MAX,stdin);
    printf("Enter the replace string: ");
    fgets(r,MAX,stdin);
    str.replace(s,p,r);
    return 0;
}