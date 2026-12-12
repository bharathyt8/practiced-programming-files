#include<iostream>
using namespace std;
int main(){
    int n,i=0;
    cout<<"enter a numbre :";
    cin>>n;
    while (n>0)
    {
        n = n/10;
        i++;
    }
    cout<<"lenth of a num is"<<i;
    return 0;
}