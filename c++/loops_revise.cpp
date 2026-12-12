// #include<iostream>
// using namespace std;
// int main(){
//     int i;
//     for(i=0;i<=100;i++){
//         cout<<i;
//     }
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int n,count=0;
//     cout<<"enter a number to cheack prime or not";
//     cin>>n;
//     for (int i = 1; i <= n ; i++)
//     {
//        if (n%i==0)
//        {
//         count++;
//        }
//     }
//     if(count == 2){
//         cout<<"it is a prime number";
//        }
//     else{
//         cout<<"it is not a prime number";
//     }
//     return 0;
// }
#include<iostream>
using namespace std;
int main(){
    int first =0,second=1,size,next_num;
    cout<<"enter a size to print fibenseries";
    cin>>size;
    for (int i = 1; i <= size; i++)
    {
        next_num = first +second;
        first = second;
        second =next_num;
        cout<<second;
    }
    return 0;
}