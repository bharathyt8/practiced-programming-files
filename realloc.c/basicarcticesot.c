#include<stdio.h>
int arin(int *arr,int n){
 
   for (int i = 0; i < n; i++)
  {
    *(arr+i) +=2;
  }

  
}
int main()
{
  int n;
  
  printf("entre arry size");
  scanf("%d",&n);
  int arr[n];
  for (int i = 0; i < n; i++)
  {
    arr[i]=i;
  }
printf("before\n");
 for (int i = 0; i < n; i++)
  {
    printf("%d\n",arr[i]);
  }
  arin(arr,n);
  printf("after\n");
 for (int i = 0; i < n; i++)
  {
    printf("%d\n",arr[i]);
  }
  
}