#include<stdio.h>
int nV;
void printMatrix(int  matrix[][nV]);
void floydwarshall(int graph[][nV]){
    for(i=0;i<=nV;i++){
        for(j=0;j<nV;j++){
            matrix[i][j]=graph[i][j];

            for(i=0;i<nV;i++){
            for(j=0;j<=nV;j++){
            for(k=0;k<=nV;k++){
                if(matrix[i][k]+matrix[i][j]<matrix[i][j])
                matrix[i][j]=matrix[i][k]+matrix[k][j];
                    }
                }
            }
            printMatrix(matrix);
        }
        void printmatrix(int matrix[][nV]){
            for(int i=0;i<nV;i++){
                for(int j=0;j<nV;j++){
                    printf("%4d",&matrix[i][j]);
                }
                printf("\n");
            }
        }
        int main (){
            printf("enter the value of nV");
            scanf("%d"&nV);
            int graph[nV][nV];
            printf("Enter cost adjacency matrix\n");
            for(int i=0;i<nv;i++){
                for(int i=0;i<nv;i++){
                    scanf("%d",&graph[i][j]);
                }
            }
            floydwarshall(graph); 
        }
    }
}