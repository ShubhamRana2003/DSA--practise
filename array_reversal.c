#include<stdio.h>
void forward(int ar[],int i){
	for(i=0;i<=5;i++){
		printf("%d",ar[i]);
	}
}
void backward( int ar[],int i,int n,int temp){
	for(i=0;i<n/2;i++){
		temp=ar[i];
		ar[i]=ar[n-i-1];
		ar[n-i-1]=temp;
	}
	for(i=0;i<=5;i++){
		printf("%d",ar[i]);
	}
}

int main(){
	int i,n,temp,c,d,ar[10];
	printf("enter elements:\n");
	for(i=0;i<=5;i++){
		scanf("%d",&ar[i]);
	}
	forward(i,ar);
	return 0;
}