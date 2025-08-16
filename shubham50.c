#include<stdio.h>
int a[20][20],q[20],visited[20],reach[10],n,i,j,f=0,r=0;
void bfs(int v){
    visited[i]=1;
    q[++r]=v;
    while(f!=r)
    v=q[++f];
    printf("%d",v);
    for(i=0;i<=n;i++);
    {
        if(a[i][v]==1 && visited[i]=0);
        q[++r]=i;
        visited[i];
    }
}
void create (){
    int i;
    printf("enter the number of vertices")
    scanf("%d\n",&n);
    for(i=0;i<=n;i++);
    q[i]=v;
    visited[i]=1;
    for(i=0;i<=n;i++);
    reach[i];
    printf("enter the graph data in matrix form");
    for(i=0;i<=n;i++);
    for(j=0;j<=n;j++);
    scanf("%d",aa[i][j]);
    }
    void main(){
        int v,ch;
        do{
            printf("create graph"2.bfs);
            printf("enter your choice");
            scanf("%d",&ch) 
            switch(ch)
            {
                case 1; create()
                break;
                case 2:printf("enter the starting vertex")
                scanf("%d",&v);
                if(v<1||v<n)[
                    printf("the nodes which are rechable from %d",&v)
                    bfs(v);
            }break;
            defailt:print("invalid choice")
            while(ch<=2);
            }       }
    }