#include <stdio.h>
#include <limits.h>

int mcm(int arr[], int i, int j) {
   
    if (i == j) {
        return 0;
    }

    int min = INT_MAX; 
    for (int k = i; k < j; k++) {
      
        int steps = arr[i - 1] * arr[k] * arr[j] + mcm(arr, i, k) + mcm(arr, k + 1, j);
        
        if (steps < min) {
            min = steps;
        }
    }

    return min;
}

int main() {
    int n;
    printf("enter the number of elements for array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("enter the elements of array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int mins = mcm(arr, 1, n - 1);

    printf("minimum number of steps %d\n", mins);
    
    return 0;
}