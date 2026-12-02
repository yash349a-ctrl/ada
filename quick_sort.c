#include<stdio.h>

int partition(int arr[],int start,int end){
    int pos=start,temp;
    for(int i=start;i<=end;i++){
        if(arr[i]<=arr[end]){
            temp=arr[i];
            arr[i]=arr[pos];
            arr[pos]=temp;
            pos++;
        }
    }
    return pos-1;
}

void quicksort(int arr[],int start, int end){
    if(start>=end){
        return;
    }
    else{
        int pivot=partition(arr,start,end);
        
        quicksort(arr,start,pivot-1);
        quicksort(arr,pivot+1,end);

    }
}

int main(){
    int n;
    printf("enter the number of elements in unsorted array:");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elments of array:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    
    quicksort(arr,0,n-1);

    printf("the sorted order of array is:\n");
    for(int i=0;i<n;i++){
        printf(" %d",arr[i]);
    }
}