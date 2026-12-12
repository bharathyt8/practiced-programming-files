#include<stdio.h>
int add(int a,int b){
    while(b!=0){
        int sum = a^b;
        int carry =(a&b)<<1;  //mask there is any 1 and it will solve because in xor when 1^1 =0 so this
        a =sum;
        b=carry;
    }
        return a;
}
int sub(int a,int b){
    return add(a,(~b+1));  //by 2s complement rule it will become a+(-b)
}
int main(){
    int x =10;
    int y=11;
    int addr = add(x,y);
    int subr = sub(x,y);  //or int subr = add(x,(~y+1));
   printf("add %d\n",addr);
   printf("\nsub %d",subr);
   return 0;
}