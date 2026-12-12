#include<stdio.h>
union student{
    int roll;
    float cgpa;
};
int main(){
    union student s;
    s.roll = 12;
    s.cgpa = 9.6;  //overwrite roll no
    printf("%d\n",s.roll);
    printf("%f",s.cgpa);  //
    return 0;
}