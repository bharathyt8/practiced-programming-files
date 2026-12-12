#include<iostream>
#include<vector>
using namespace std;
int main(){
    int a,b,c,d,e;
    cout<<"enter a five numbers";
    cin>>a>>b>>c>>d>>e;
    vector<int>v;
    v.push_back(a);
    v.push_back(b);
    v.push_back(c);
    v.push_back(d);
    v.push_back(e);
    // v[1]=88;
    // v.pop_back();
    // v.erase(v.begin()+1);
    int large =v[0];
for (int i = 0; i < v.size(); i++)
{
    if(large<v[i]){
        large = v[i];
    }
}
//cout<<v.size();
cout<<"large number is :"<<large;
return 0;  
}