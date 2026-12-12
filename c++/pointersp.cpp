// #include<iostream>
// using namespace std;
// int main(){
//     int x = 100;
//     int *ptr = &x;
//     // cout<<x<<endl;
//     // cout<<&x<<endl;
//     // cout<<ptr<<endl;
//     // cout<<*ptr<<endl;
//     *ptr = 200;
//     cout<<x<<endl;
//     return 0;
// }
#include<iostream>
using namespace std;
int main(){
    int arr[]={10,20,30,40,50};
    int size = sizeof(arr)/sizeof(arr[0]);
    int *ptr = arr;
    for (int i = 0; i < size; i++)
    {
        cout<<*(arr+i)<<endl;
    }
    
   return 0;
}