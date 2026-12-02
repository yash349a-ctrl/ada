#include<stdio.h>
int main(){
    int n1,n2;
    printf("enter the number of elements for array1:");
    scanf("%d",&n1);
    n2=n1;
    int arr1[n1] , arr2[n2],sortarray[n1+n2];

    printf("enter the elements for array1:\n");
    for(int i=0;i<n1;i++){
        scanf("%d",&arr1[i]);
    }
    
    printf("enter the elements for array2:\n");
    for(int i=0;i<n2;i++){
        scanf("%d",&arr2[i]);
    }

    int i=0,j=0,k=0;
    while (i<n1 && j<n2)
    {
        if(arr1[i]>arr2[j]){
            sortarray[k]=arr2[j];
            j++;
        }
        else{
            sortarray[k]=arr1[i];
            i++;
        }
        k++;
    }

    while (n1>i)
    {
        sortarray[k]=arr1[i];
        i++;
        k++;
    }
        
    
    while(n2>j)
    {
        sortarray[k]=arr2[j];
        j++;
        k++;

    }

    printf("the sorted array:\n");
    for(int i=0;i<(n1+n2);i++){
        printf(" %d",sortarray[i]);
    }

}