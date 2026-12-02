#include<stdio.h>
int heap[100];
int size=0;

void display(){

    printf("heap elements:\n");

    for(int i=0;i<size;i++){
        printf(" %d",heap[i]);
    }
}

void insert(int ele){
    int i,temp;

    if(size<100){
        i=size;
        heap[i]=ele;
        size++;

    while(i>0){
        int parent=(i-1)/2;

        if(heap[parent]<heap[i]){
            temp=heap[parent];
            heap[parent]=heap[i];
            heap[i]=temp;

        }
        i=parent;
    }
}
    else{
        printf("overflow");
    }

    display();
}

void heapify(int index){
    int temp;

    int largest=index;
    int left=2*index+1;
    int right=2*index+2;

    if( left<size && heap[largest]<heap[left]){
        largest=left;
    }
    if ( right<size && heap[largest]<heap[right])
    {
        largest=right;
    }
    if(index!=largest){
        temp=heap[largest];
        heap[largest]=heap[index];
        heap[index]=temp;
        heapify(largest);
    }

}

void deletion(){
    if(size==0){
        printf("heap overflow");
    }
    else{
        heap[0]=heap[size-1];
        size--;
        if(size==0){
            return;
        }
        heapify(0);
    }
}

int main(){
    int choice=1;
    do
    {
        int ele;
        printf("enter the element that you want to insert:");
        scanf("%d",&ele);
        
        printf("enter the choice if you want to insert or not:");
        scanf("%d",&choice);

        if(choice==1 && size<100){
    
            insert(ele);
        }
        else{
            break;
        }

    } while (choice==1);
    
}