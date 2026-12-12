#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>number(10,5);
    /*number.push_back(1);
    cout<<number[0]<<endl;
    cout<<"size of numbers"<<number.size()<<endl;
    cout<<"capacity of a vector "<<number.capacity();*/
for (int i = 0; i < number.size(); i++)
{
    /* code */
    cout<<number[i]<<endl;
}
vector<int>number1(10);
fill(number1.begin(),number1.end(),32);
for (int i = 0; i < number1.size(); i++)
{
    /* code */
    cout<<number1[i]<<endl;
}
vector<int>num={1,2,3,4,6,7,8,9,0};
for (int i = 0; i < num.size(); i++)
{
    /* code */
    cout<<num[i]<<endl;
}
//at the we can conclude that its like arrays but it can be instilize at run time
vector<int>r(num.begin(),num.end());
for (int i = 0; i < num.size(); i++)
{
    /* code */
    cout<<r[i]<<endl;
}
return 0;
}