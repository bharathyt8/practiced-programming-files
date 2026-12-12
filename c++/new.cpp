#include<iostream>
using namespace std;
int pi = 3.14;
int sum_avg(int a,int b,int c){
    cout<<"sum = "<<a+b+c<<endl;
    cout<<"average = "<<a+b+c/3;

}

int radius_circumference(int r){
    cout<<"area of circle "<<pi*r*r;
    cout<<"\ncircumference "<<2*pi*r;

}
int time(int s){

    int min = s/60;
    int hour = min/60;
    cout<<"your min is :"<<min<<"\nhours"<<hour<<endl;
}

int main(){
int a,b,c,r,s;
    cout<<"enter a three numbers";
    cin>>a>>b>>c;
    sum_avg(a,b,c);
    cout<<"\nenter radius :";
    cin>>r;
    radius_circumference(r);
    cout<<"\nenter seconds :";
    cin>>s;
    time(s);
    return 0;
}

