//program to swap two numbers using a third variable 
#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter two numbers you want to swap:");
    scanf("%d%d",&a,&b);
    c=a;
    a=b;
    b=c;
    printf("your swapped values are a=%d and b=%d",a,b);
}


// //write a program to swap two number without  using third variable
// #include<stdio.h>
// int main(){
//     int a,b;
//     printf("enter value of A and B :");
//     scanf("%d %d",&a,&b);
//     a=a+b; 
//     b=a-b;
//     a=a-b;
//     printf("your swapped variable is a= %d and b=%d",a,b);
// }

