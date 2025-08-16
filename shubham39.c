#include<stdio.h>
int a[20][20],q[20],visited[20],reach[10],n,i,j,f=0,r=0;

void bfs(int v){
    visited[i]=1;
    q[++r]=v;
    while(f!=r){
        v=q[++f];
        printf("%d\n",v);
        for(i=1;i<=n;i++){
            if(a[v][i]==1&&visited[i]==0){
                q[++r]=i;
                visited[i]=1;
            }
        }
   }

}
void create(){
    int i;
    printf("\nEnter the number of vertices:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        q[i]=1;
        visited[i]=1;
    }
    for(i=1;i<n;i++){
        reach[i]=0;
        printf("\nEnter the graph data in the matrix form:\n");
        for(i=1;i<=n;i++){
            for(j=1;j<=n;j++){
                scanf("%d",&a[i][j]);
            }
        }
    }
}
void main(){
    int v,ch;
    do{
        printf("\n 1.create graph\n 2.bfs\n");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1: create();
            break;
            case 2: printf("\n enter the starting vertex");
            scanf("%d",&v);
            if((v<1)||(v>n))
            printf("\n bfs is not possible");
            else{
                printf("\n the nodes which are reachable from %d:\n",v);
                bfs(v);
            }
            break;
            default:printf("\n invalid choice\n");
            }
            } while(ch<2);
        }