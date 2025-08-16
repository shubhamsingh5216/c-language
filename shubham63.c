#include<stdio.h>
#include<math.h>
int max(int,int);
void warshall(int p[10][10],int n){
    int i,j,k;
    for(k=1;k<=n;k++)
    for(i=1;i<=n;i++)
    for(j=1;j<=n;j++)
    p[i][j]=max(p[i][j],p[i][k]&&p[k][j]);
}
int max(int a,int b){
    if(a>b)
    return(a);
    else
    return(b);
}
void main(){
    intp[10][10]={0},n,e,u,v,i,j;
    printf("enter the number of vertices:");
    scanf("%d",&n);
    printf("enter the number edges:");
    scanf("%d",&e);
    for(i=0;i<e;i++){
        printf("enter the end vertices of edge%d:",i);
        scanf("%d%d"&u,&v);
        p[u][v]=1;
    }
    printf("\nmatrix of input data:\n"{
        for(i=0;i<n;i++){
            for(i=0;i<n;i++){
                printf("%d\t",p[i][j]);
                printf("\n");
            }
            warshall(p,n);
            printf("\ntransitive closure\n");
            for(i=1;i<n;i++){
                for(j=0;j<n;j++){
                    printcf("%d\t",p[i][j]);
                    printf("\n");
                }
            }
        }
    }
}