#include<stdio.h>

int main(){
    int n,W;

    printf("Enter number of items: ");
    scanf("%d",&n);

    int arr[n][2];

    for(int i=0;i<n;i++){
        printf("Enter profit and weight of item %d: ",i+1);
        scanf("%d %d",&arr[i][0],&arr[i][1]);
    }

    printf("Enter maximum knapsack capacity (W): ");
    scanf("%d",&W);

    int dp[n+1][W+1];

    for(int i=0;i<=n;i++){
        for(int w=0;w<=W;w++){

            if(i==0 || w==0)
                dp[i][w]=0;

            else{
                dp[i][w]=dp[i-1][w];

                if(arr[i-1][1]<=w){
                    int p=arr[i-1][0]+dp[i-1][w-arr[i-1][1]];

                    if(p>dp[i][w])
                        dp[i][w]=p;
                }
            }
        }
    }

    printf("\nMaximum profit: %d\n",dp[n][W]);

    return 0;
}
