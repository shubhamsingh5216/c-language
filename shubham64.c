#include<stdio.h>
int main(){
    float weight[50],ratio[50],weight[50]temp,capacity,total value,amount;
    int i,j,k;
    printf("enter the number of items");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("enter the weight and profit[%d]:",i);
        scanf("%f%f",&weight[i],&profit[i]);
    }
    printf("enter the knapsack capacity:\n");
    scanf("%f",&capacity);

    for(i=0;i<n;i++){
        ratio[i]=profit[i]/weight[i];
    }
    for(i=0;i<n;i++){
    for(j=0;j<n;j++){
        if(ratio[i]<ratio[j]){
            temp=ratio[j];
            ratio[j]=ratio[i];
            ratio[i]=temp;

            temp=weight[j];
            weight[j]=weight[i];
            weight[i]=temp;

            temp=profit[j];
            profit[j]=profit[i];
            profit[i]=temp;
        }
        printf("knapscak problems using greedy algorithm:\n");
        for(i=0;i<n;i++){
            if(weight[i]>capacity)
                break;
                else{
                    total value=totalvalue+profit[i];
                    capacity=capacity-weight[i];
                }   
        }
        if(i<n)
        totalvalue=totalvalue+(ratio[i]*capacity);
        printf("the maxximum value is %f",total value);
        return 0;
        }
    }
}