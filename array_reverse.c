#include<stdio.h>
int main(){
    int n,i,j,temp;
    int ar[5];
    printf("\n enter array elements:");
    for(i=0;i<5;i++){
        printf("\n%d element :",i+1);
        scanf("%d",&ar[i]);
    }
    for(i=6;i>=0;i--){
        printf("%d\t",ar[i]);
    }
    
}