#include<stdio.h>
union student{
    int roll;
    float cgpa;
};
int main(){
    union student s;
    s.roll = 12;
    s.cgpa = 9.6;
    printf("%d",s.roll);
    return 0;
}