// WAP to input any three number and find greastest number among them.
#include<iostream>
using namespace std;
int main() {
    int num1, num2, num3;
    cout<<"Enter any three number=";
    cin>>num1>>num2>>num3;
    if(num1>num2 && num1>num3){
        cout<<"The first number is greatest="<<num1;
    }
    else if(num2>num1 && num2>num3){
        cout<<"The second number is greatest="<<num2;
    }
    else{
        cout<<"The third number is greatest="<<num3;
    }
}