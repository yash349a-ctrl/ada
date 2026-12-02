#include<stdio.h>
int main(){
    int n,ele,flag=0 ,start=0,index;
    printf("enter the number of elements to be present in array:");
    scanf("%d",&n);
    
    int end=n-1;

    int arr[n];
    printf("enter the elements of array in sorted array:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("enter the element of array you need to search:");
    scanf("%d",&ele);

    while (start<end)
    {
        int mid=(start+end)/2;

        if (arr[mid]==ele)
        {
            flag=1;
            index=mid;
            break;
        }
        

        if(ele>arr[mid]){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
    
    if (flag==1)
    {
        printf("the element is present in the array and its index value is: %d",index);       
    }

    else{
        printf("the element is not present in the array");
    }
    


}