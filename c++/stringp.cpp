#include<iostream>
using namespace std;
int main(){
    string name;
    cout<<"enter your name :";
    getline(cin,name);
    cout<<"your name is :"<<name<<endl;
    cout<<"first letter is:"<<name[0]<<endl;
    cout<<name.length();
    return 0;
}