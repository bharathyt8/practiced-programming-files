#include <stdio.h>
#pragma pack(1)
struct student{
    char name[2];
    int rollno;
    int s;
};
int main(){

    struct student s1;
   printf("%d",sizeof(s1));
     return 0;
}