#include<iostream>
using namespace std;
int re(int n){
    while (n>0)
    {
      int i= n%10;
       cout<<i;
      n= n/10;
    }
    
}
int main(){
    int n;
    cout<<"enter a number to make it in reverse";
    cin>>n;
    re(n);


}