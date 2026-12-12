#include<stdio.h>
int arin(int *arr[],int n){
 
   for (int i = 0; i < n; i++)
  {
    *(arr+i) +=2;
  }

  
}
int main()
{
  int n;
  int arr[n];
  printf("entre arry size");
  scanf("%d",&n);
  for (int i = 0; i < n; i++)
  {
    arr[i]=i;
  }

  
}