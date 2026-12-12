#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr,i,n;
    printf("no of elements");
    scanf("%d",&n);
    ptr = (int*)calloc(n,sizeof(int));
     printf("entre elements");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",(ptr+i));
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d",*(ptr+i));
    }
    free(ptr);
    return 0;

}