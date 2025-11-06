//write a program to perform a selection sort
/*Selection Sort is a comparison-based sorting algorithm. It sorts an array by repeatedly
 selecting the smallest (or largest) element from the unsorted portion and swapping it 
 with the first unsorted element. This process continues until the entire array is sorted.
First we find the smallest element and swap it with the first element. This way we get 
the smallest element at its correct position.Then we find the smallest among 
remaining elements (or second smallest) and swap it with the second element.
We keep doing this until we get all elements moved to correct position.*/


#include<stdio.h>

int main() {
    int n, i, j, minIndex, temp;
    printf("Enter array limit: ");
    scanf("%d", &n);
    int arr[n];
    printf("\nEnter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n - 1; i++) {
        minIndex = i;  
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;  
            }
        }
        if (minIndex != i) {
            temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
    
    // Print the sorted array
    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
    printf("\n");
    
    return 0;
}
