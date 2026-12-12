#include<iostream>
using namespace std;

class bb {

    private:
    int marks;
    public: 
    int roll;
    int num;
    void addm(int n){
        marks = n;
    }
    void showm(){
        cout<<"marks"<<marks;
    }
};
int main(){
    bb student;
    student.roll = 12;
    cout<<student.roll;
    student.addm(10);
    student.showm();
}