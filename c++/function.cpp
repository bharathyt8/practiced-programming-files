#include <iostream>
using namespace std;
int add(int a,int b){
    return a+b;

}

int main() {
    int a,b,c,d;
    cout<<"entre a number";
    cin>>a>>b;
    int res=add(a,b);
    cout<<res;
    cout<<"entre a number";
    cin>>c>>d;
   int re= add(c,d);
   cout<<re;
    return 0;
}
