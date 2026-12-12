#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v={1,2,2,2,3,4,5};
    vector<int>::iterator it;         //this iterator work like a pointer
    it = v.begin();
    while (it != v.end())
    {
       if (*it%2==0)
       {
                                    //earseing even places in a vector
        v.erase(it);
       }
       else
       it ++;
    }
    for (auto n:v){
        cout<<n<<" ";
    } 
    sort(v.begin(),v.end());
    for (auto w:v){
        cout<<"\n"<<w<<" ";               //sort to print low to high values
    } 
    vector<int>g={1,2,2,2,3,4,5};
    vector<int>m={2,3,5,4,6,7,8};
     g.swap(m);                            //swap of vectors
   return 0;
}