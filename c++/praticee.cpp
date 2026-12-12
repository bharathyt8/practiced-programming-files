// #include<iostream>
// using namespace std;
// int main(){
//     int a;
//     cout<<"entre your age"<<endl;
//     cin>>a;
//     cout<<"your age is: "<<a;
//     return 0;
// }

#include<iostream>
using namespace std;
int sum_avg(int a,int b,int c){
    cout<<"sum = "<<a+b+c;
    cout<<"average = "<<a+b+c/3;

}
int main(){
int a,b,c;
    cout<<"enter a three numbers";
    cin>>a>>b>>c;
    sum_avg(a,b,c);
    return 0;
}