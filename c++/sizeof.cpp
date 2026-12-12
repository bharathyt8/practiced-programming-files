#include<iostream>
#include<iomanip>
#include<limits>
using namespace std;
int main(){
    int a=10;
    float b=1.123467;
    double c= 1.3344333;
    long double e= 2.37438932934;
    cout<<"size of int"<<sizeof(int)<<endl;
cout<<setprecision(14);
    cout<<b<<endl;
    cout<<c<<endl;
    cout<<e<<endl;
    cout<<numeric_limits<float>::digits10;
    return 0;
}