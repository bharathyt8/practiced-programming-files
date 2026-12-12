#include<iostream>
#include<string.h>
using namespace std;
int main(){
    int n,d=0,re=0;
    cout<<"enter a numbere :";
    cin>>n;
    int o=n;
    while (n>0)
    {
       d=n%10;
       re=re*10+d;
       n=n/10;
    }
    if (o==re)
    {
       cout<<"palindrome";
    }    
    return 0; 
}