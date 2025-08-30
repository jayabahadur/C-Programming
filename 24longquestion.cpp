#include<iostream>
using namespace std;
int main(){
    int age;
    double income;
    cout<<"Enter your age=";
    cin>>age;
    if(age>=18 && age<=65){
        cout<<"Enter your income=";
        cin>>income;
        if(income<100000){
            cout<<"You are not eligible to pay taxes";
        }
        else{
            cout<<"You are eligible to pay taxes";
        }
    }
    return 0;
}