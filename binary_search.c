//binary search 
/*Divide the search space into two halves by finding the middle index “mid”. 
Compare the middle element of the search space with the key. 
If the key is found at middle element, the process is terminated.
If the key is not found at middle element, choose which half will be used as the 
next search space.
If the key is smaller than the middle element, then the left side is used for next search.
If the key is larger than the middle element, then the right side is used for next search.
This process is continued until the key is found or the total search space is exhausted.*/


#include<stdio.h>
void main(){
    int i,j,mid,first,value,last,s,n;
    printf("\enter array limit:");
    scanf("%d",&n);
    int ar[n];
    printf("\n Enter array elements{must be sorted}:");
    for(i=0;i<n;i++){
        printf("\n Element%d:",i+1);
        scanf("%d",&ar[i]);
    }
    printf("\n enter element you want to search:");
    scanf("%d",&s);
    first=0;
    last=n-1;
    
    while(first<=last){
        mid= (first+last)/2;
        if(ar[mid]==s){
            printf("element found at %d position",mid+1);
            break;
        }
        else if(s>ar[mid]){
            first=mid+1;
        }
        else{
            last=mid-1;
        }

    }
    if(first>last){
        printf("\n sorry element not found");
    }
}
