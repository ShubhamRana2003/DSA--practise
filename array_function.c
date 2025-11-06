// #include<stdio.h>
// int main(){
// 	int i=0;
// 	char arr[] ={"shubham"};
// //	for (i=0;i<=4;i++){
// //		gets(arr);
// //		printf("\n");
	
// 	for (i=0;i<=4;i++){
// 		puts(arr);
// 	}
// 	return 0;
// }
//
#include<stdio.h>
#include<string.h>
int main(){
	char ar1[]= {'s','h','u','b','h','a','m'};
	char ar2[]= "kumar";
	char ar3[10];
	int i,j;
	char temp;

	//to concatenate two strings
	printf("concatenation=%s\n",strcat(ar1,ar2));

	//to find ther length of a string
	printf("length:%d\n",strlen(ar1));
	//to find the reverse of string 
	printf("reverse: %s\n",strrev(ar1));
}



