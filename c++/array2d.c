#include<stdio.h>
int main()
{
    printf("entre elements");
    int array[2][3]= {{2,3,5},{2,3,5}};
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
           scanf("%d",&array[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
           printf("array[%d][%d] %d\t",i,j,array[i][j]);
        }
        printf("\n");
    }
    return 0;
}
