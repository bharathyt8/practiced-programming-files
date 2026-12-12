#include<stdio.h>
struct student{
int rollno;

};
int main()
{
    struct student s;
    s.rollno=11;

  char name[]="bharath";
  printf("%s\n",name);
   printf("%d",s.rollno);
    return 0;
}
