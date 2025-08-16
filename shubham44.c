#include<stdio.h>
#include<string.h>
#define MAX 30;
 void replace_str( char s[],char p[],char r[]){
    int i,j,k,ps=strlen(p),rs=strlen(r);
    for(i=j=0;s[i]!='\0';i++){
    if(strncmp(&s[i],p,ps)==0)
        for(k=0;r[k]!='\0';k++;j++){
            temp[j]=r[k];
        i += ps-1;
        }
        else{
        temp[j++]=s[i];
    }
    }
        temp[j]='\0';
 }
        printf("resultant string is %s",temp);
}
int main(){
    char p[MAX],s[MAX],r[MAX];
    printf("enter the string");
    fgets(p,MAX,stdin);
    printf("enter the pattern string");
    fgets(p,MAX,stdin);
    printf("enter the replace string");
    fgets(r,MAX,stdin);

    str_replace(s,p,r);
}
        return o;
        }
        
