//simple array program
//#include<stdio.h>
//int main(){
//	int ar[5], i;
//	printf("enter numbers\n");
//	
//	for(i=0;i<=4;i++){
//		
//		scanf("%d",&ar[i]);
//		printf("\n");
//	}
//	for(i=0;i<=4;i++){
//		printf("numbers are:%d\n",ar[i]);
//	}
//}

//linear search
/*#include<stdio.h>
int main(){
	int ar[],num,s,i;
	printf("enter indexing:");
	scanf("%d",&num);
	printf("enter numbers\n");
	for(i=0;i<=num;i++){
		scanf("%d",&ar[i]);
		printf("\n");
	}
	printf("enter number you want to search:\n");
	scanf("%d",&s);
	for(i=0;i<=num;i++){
		if(ar[i]==s){
			printf("%d found ar %d\n",s,ar[i]);
			break;
		}
		else{
			printf("not found");
		}
		
	}
}*/
//binary serach
/*#include <stdio.h>
int main()
{
  int c, first, last, middle, n, search, array[100];

  printf("Enter number of elements\n");
  scanf("%d", &n);

  printf("Enter %d integers\n", n);

  for (c = 0; c < n; c++)
    scanf("%d", &array[c]);

  printf("Enter value to find\n");
  scanf("%d", &search);
  first = 0;
  last = n - 1;
  middle = (first+last)/2;

  while (first <= last) {
    if (array[middle] < search)
      first = middle + 1;
    else if (array[middle] == search) {
      printf("%d found at location %d.\n", search, middle+1);
      break;
    }
    else
      last = middle - 1;

    middle = (first + last)/2;
  }
  if (first > last)
    printf("Not found! %d isn't present in the list.\n", search);

  return 0;
}*/
//insertion sort
//#include<stdio.h>
//int main(){
//	int ar[6],num,s,i,j,temp;
//	printf("enter indexing:");
//	scanf("%d",&num);
//	printf("enter numbers\n");
//	for(i=0;i<=num;i++){
//		scanf("%d",&ar[i]);
//		printf("\n");
//	}
//	for(i=1;i<num;i++){
//		i=j;
//		for(j=0;j<=num;j++)
//		temp=ar[j];
//		ar[j+1]=temp;
//		j++;
//
//	}
//	for(i=0;i<=num;i++){
//		printf("sorted array is %d\n",ar[i]);
//	}
//}
//#include <stdio.h>
//int main(void)
//{
//    int n, i, j, temp;
//    int arr[64];
//    printf("Enter number of elements\n");
//    scanf("%d", &n);
//    printf("Enter %d integers\n", n);
//    for (i = 0; i < n; i++) 
//    {
//        scanf("%d", &arr[i]);
//    }
//    for (i = 1; i < n; i++) 
//    {
//        j = i;
//        while (j > 0 && arr[j - 1] > arr[j]) 
//        {
//            temp = arr[j];
//            arr[j] = arr[j - 1];
//            arr[j - 1] = temp;
//            j--;
//        }
//    }
//    printf("Sorted list in ascending order:\n");
//    for (i = 0; i < n; i++) 
//    {
//        printf("%d\n", arr[i]);
//    }
//    return 0;
//}
//    
///* Bubble sort code */
//#include <stdio.h>
//
//int main()
//{
//  int array[100], n, i, j, swap;
//
//  printf("Enter number of elements\n");
//  scanf("%d", &n);
//
//  printf("Enter %d integers\n", n);
//
//  for (i = 0; i < n; i++)
//    scanf("%d", &array[i]);
//
//  for (j = i ; i < n - 1; i++)
//  {
//    for (j = 0 ; j< n - i - 1; j++)
//    {
//      if (array[j] > array[j+1]) /* For decreasing order use '<' instead of '>' */
//      {
//        swap       = array[j];
//        array[j]   = array[j+1];
//        array[j+1] = swap;
//      }
//    }
//  }
//
//  printf("Sorted list in ascending order:\n");
//
//  for (i = 0; i < n; i++)
//     printf("%d\n", array[c]);
//
//  return 0;
//}
//
//
//
//selectio sort
	
//#include <stdio.h>
//int main() {
//   int arr[10]={6,12,0,18,11,99,55,45,34,2};
//   int n=10;
//   int i, j, position, swap;
//   for (i = 0; i < (n - 1); i++) {
//      position = i;
//      for (j = i + 1; j < n; j++) {
//         if (arr[position] > arr[j])
//            position = j;
//      }
//      if (position != i) {
//         swap = arr[i];
//         arr[i] = arr[position];
//         arr[position] = swap;
//      }
//   }
//   for (i = 0; i < n; i++)
//      printf("%d\t", arr[i]);
//   return 0;
//}

#include<stdio.h>
int main(){
	int num,i;
	printf("enter number");
	scanf("%d",&num);
	for(i=1;i<=num;i++){
		if(num%i==1){
			printf("prime");
			break;
		}
		else
			printf("notr prime");
	}
}