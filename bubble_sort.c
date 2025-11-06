/*write a program to perform bubble sort
-->in bubble sort Bubble sort is a sorting algorithm that compares two adjacent 
elements and swaps them until they are in the intended order.*/
#include<stdio.h>
int main(){
    int n,temp,ar[n],c;
    printf("enter array limit:");
    scanf("%d",&n);
    printf("\nenter array elements:");
    for(int i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(ar[j]>ar[j+1]){
                temp=ar[j];
                ar[j]=ar[j+1];
                ar[j+1]=temp;

            }   
        }
    }
    printf("sorted array =");
    for(int i=0;i<n;i++){
        printf("%d\t",ar[i]);
    }
    return 0;
} 