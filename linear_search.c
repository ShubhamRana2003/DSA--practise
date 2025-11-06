#include<stdio.h>
int main(){
    int i,search;
    int ar[5]={43,34,67,32,980};
    printf("\n enter element you want o search:");
    scanf("%d",&search);
    for(i=0;i<5;i++){
        if(ar[i]==search){
            printf("\n element found at %d position",i+1);
            break;
        }
    }
    if(ar[i]!=search){
        printf("sorry! element not present");       
    }
    
}