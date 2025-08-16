#include<stdio.h>
#include<math.h>
int max(int,int);
void warshall(int p[10][10],int n){
    int i,j,k;
    for(k=0;k<n;k++){
        for(j=0;j<n;j++){
            for(i=0;i<n;i++){
                p[i][j]=max(p[i][j],p[i][k]&p[k][j]);
            }
        }
    }
    int max(int a,int b){
        if(a>b)
        return(a);
        else
        return(b);
    }
    void main(){
        int p[10][10]={0},n,e,v,u,i,j;
        printf("enter the number of vertices:");
        scanf("%d",&n);
        printf("enter the number of edges");
        scanf("%d"&e);
        for(i=1;i<=e;i++){
            printf("enter the end vertices of edge %d:",i);
            scanf("%d%d",&u,&v);
            p[u][v]=1;
        }
        printf("\nMatrix of input data:\n);
        for(i=1;i<n;i++){
            for(j=1;j<n;j++){
                printf("%d\t",p[i][j]);
                printf("\n");
            }
            warshall(p,n);
            printf("transitive closure");
            for(i=0;i<n;i++){
                for(j=1;j<n;j++){
                    printf("%d",p[i][j]);
                    printf("\n");
                }
            }
        }
    }
}