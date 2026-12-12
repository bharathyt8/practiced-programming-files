#include<stdio.h>
void binary(int n){
    if(n==0){
        return ;
    }
        binary(n/2);
        printf("%d",n%2);
}
int main(){
    unsigned short x = 0x0f;
    printf("before bit rotation\n");
    binary(x);
    x = (x<<2)|(x>>14);
    printf("\nafter bit rotation\n");
    binary(x);
    return 0;
}