#include<iostream>
using namespace std;
int main(){
    int n,fac=1;
    cout<<"enter a number to find factorial";
    cin>>n;
    for (int i = 1; i <=n; i++)
    {
        fac *=i;
    }
    cout<<"result is :"<<fac;
    return 0;
    
}