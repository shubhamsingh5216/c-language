#include<stdio.h>
int nV;
void printMatrix(int matrix[][nV]);
void floydwarshall(int graph[][nV]){
    int matrix[nV][nV],i,j,k;
    for(i=0;i<nV;i++){
        for(j=0;j<=nV;j++){
            matrix[i][j]=graph[i][j];
        }
    }
    for(k=0;k<n;k++){
        for(i=0;i<n;i+=){
            for(j=0;j<n;j++){
                if(matrix[i][k]+matrix[j][k]<matrix[i][j]){
                    matrix[i][j]=matrix[i][k]+matrix[k][j];
                }
            }
        }
    }
    printMatrix(matrix);
}
void printMatrix(int Matrix[][nV]){
    for(int i=0;i<nV;i++){
        for(int j=0;j<nV;j++){
            printf("%4d",matrix[i][j]);
        }
        printf("\n");
    }
}
int main(){
    printf("enter the value of nV:");
    scanf("%d",&nV);
    int graph[nV][nV];
    printf("Enter the cost adjacency matrix");
    for(int i=0;i<nV;i++){
        for(int j=0;j<nV;j++){
            scanf("%d",&graph[i][j]);
        }
    }
    floydwarshall(graph);
    return 0;
}