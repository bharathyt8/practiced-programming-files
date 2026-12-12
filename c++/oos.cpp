// #include<iostream>
// #include<string>
// using namespace std;
// class student{
//     public:
//         string name;
//         int age;
//         void display(){
//             cout<<name<<endl;    //membership function
//             cout<<age;
//         }
// };
// int main(){
//     student s1;
//     s1.name = "bharath";
//     s1.age = 19;
//     // cout<<s1.name;
//     // cout<<s1.age;
//     s1.display();
//     return 0;
// }
// #include<iostream>
// #include<string>
// using namespace std;
// class car{
//     public:
//     string brand;
//     int model;
//     car(string b,int m){
//         brand = b;
//         model = m;
//     }
//     void display(){
//         cout<<brand<<endl;
//         cout<<model;
//     }
// };
// int main(){

//     car c1("tata",2026);  //constuctor
//     c1.display();
//     return 0;
// }
// #include<iostream>
// #include<string>
// using namespace std;
// class student{
//     private:
//     int marks;

//     public:
//     student(){
//         marks =0;
//     }
//     void set_marks(int m){

//         if(m>=0 && m<=100){
//             marks = m;
//         }
//         else
//         {
//             cout<<"invalid marks";
//         }
//     }
//     void display(){
//         cout<<"your marks is :"<<marks;
//     }
// };
// int main(){

//     student s1;
//     s1.set_marks(94);
//     s1.display();
// }
// #include<iostream>
// using namespace std;
// class bank{
//     private:
//     int balance;
//     public:
//     bank(){
//         balance = 0;
//     }
//     void deposite(int n){

//         if(n>=0){
//             balance += n;
//         }
//         else{
//             cout<<"invalid output"<<endl;
//         }
//     }
//     void display(){
//         cout<<"current balance is:"<<balance<<endl;
//     }
// };
// int main(){
//     bank b1;
//     int n;
//     b1.deposite(1000);
//     cout<<"enter amount to deposite :";
//     cin>>n;
//     b1.deposite(n);
//     b1.display();
//     return 0;
// }
#include<iostream>
using namespace std;
class person{
    public:
    void introduce()
{
    cout << "I am a"<<endl;
}
};
class student : public person{    //inhertence

    public:
    void study()
{
    cout << "Study"<<endl;
}
};
class student_details : public student{
    public:
    void introduce()
{
    cout << "I am a Person"<<endl;
}
};
int main(){
    // student s1;
    // s1.study();
    // s1.introduce();
    student_details s3;
    s3.introduce();
    return 0;
}
