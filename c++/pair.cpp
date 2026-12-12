#include<iostream>
#include<utility>
using namespace std;
int main(){
    pair<int ,float>p1(1,1.2);
    pair<int ,float>p2;
    pair<int ,float>p3;
    p2 = make_pair(11,11.2);
    p3.first=12;
    p3.second=22.34;
    cout<<p1.first<<" "<<p1.second<<endl;
    cout<<p2.first<<" "<<p2.second<<endl;
    cout<<p3.first<<" "<<p3.second<<endl;
    cout<<(p1==p2);
    return 0;
}