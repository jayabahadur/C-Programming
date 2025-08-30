#include<iostream>
using namespace std;
int main(){
    float a,b, sum, sub, mul, div;
    int choice;
    cout<<"Enter first number=";
    cin>>a;
    cout<<"Enter Second number=";
    cin>>b;
    cout<<"\n 1. Addition\n 2. Subtraction\n 3. Multiplication\n 4. Division"<<endl;
    cout<<"Enter Your choice:";
    cin>>choice;
    switch(choice){
        case 1:
        sum=a+b;
        cout<<"The sum value is="<<sum;
        break;
        case 2:
        sub=a-b;
        cout<<"The differene value is="<<sub;
        break;
        case 3:
        mul=a*b;
        cout<<"The multiplication value is="<<mul;
        break;
        case 4:
        div=a/b;
        cout<<"The division value is="<<div;
        break;
        default:
        cout<<"Invalid input!";
        }
    return 0;
}