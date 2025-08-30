// Example 2: WAP in C++ to input the details of a student and display
// the entered details using the OOP (Class and object) concept. (roll, name, address)
#include<iostream>
using namespace std;
class student{
    public:
    int roll;
    string name;
    string address;
    void getdate(){
        cout<<"Enter roll,name and address of student=";
        cin>>roll>>name>>address;
    }
    void showdata(){
        cout<<"The details of student are roll number=";
        cout<<roll<<" name="<<name<<" address="<<address;
    }
};
int main(){
    student s1;
    s1.getdate();
    s1.showdata();
    return 0;
}
