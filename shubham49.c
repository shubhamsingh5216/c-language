#include<stdio.h>
in a[20][20],q[20],visited[20],reach[20],n,i,j,f=0,r=0;
void bfs(int v){
    visited[v]=i;
    q[++r]=v;
    while(f!=r){
        v=q[++f];
        printf("%d\n,v");
        for(i=0;i<=n;i++){
            if(a[v][i]==1 && visited[i]=0)
        }
        q[++r]=i;
        visited[i]=1;
    }
}
void create()[
    int i;
    printf("enter the number of vertices")
    scanf("%d",&n);
    for(i=0;i<=n;i++;){
        q[i]=0;
        visited[i]=0;
    }
    for(i=0;i<=n;i++);
    reach[i]=0;
    printf("enter the graph data in the formof matrix:");
    for(i=0;i<=n;i++);
    for(j=0;j<=n;j++);
    scanf("%d\n",&a[i][j]);
]