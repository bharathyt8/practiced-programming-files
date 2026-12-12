#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr;

    ptr = malloc(3*sizeof(int));

    printf("Enter 3 numbers:\n");
    for(int i=0;i<3;i++){
        scanf("%d",(ptr+i));
    }

    printf("Elements are:\n");
    for(int i=0;i<3;i++){
        printf("%d\n",*(ptr+i));
    }

    ptr = realloc(ptr,6*sizeof(int));

    printf("Enter 6 numbers:\n");
    for(int i=0;i<6;i++){
        scanf("%d",(ptr+i));
    }

    printf("Elements are:\n");
    for(int i=0;i<6;i++){
        printf("%d\n",*(ptr+i));
    }

    free(ptr);
    return 0;
}
