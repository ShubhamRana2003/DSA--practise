//write a program to perform insertion sort 
/*Insertion sort divides the list into sorted and unsorted part. Initially, 
the first element is already considered sorted, while the rest of the list 
is considered unsorted. The algorithm then iterates through each element in 
the unsorted part, picking one element at a time, 
and inserts it into its correct position in the sorted part.*/


#include<stdio.h>
int main(){
    int i,j,n,temp;
    int ar[5]={65,78,32,55,31};
    for(i=1;i<5;i++){
        temp=ar[i];
        j=i-1;
        while (temp<=ar[j]&&j>=0)
        {
            ar[j+1]=ar[j];
            j=j-1;
        }
        ar[j+1]=temp;
        
    }
    printf("\n Sorted array is:");
    for(i=0;i<5;i++){
        printf("%d\t",ar[i]);
    }

}