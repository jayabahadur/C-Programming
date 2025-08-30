#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"Enter your obtained marks=";
    cin>>m;
    if(m>=90){
        cout<<"A+";    
    }
    else if(m>=80){
        cout<<"A";
    }
    else if(m>=70){
        cout<<"B+";
    }
    else if(m>=60){
        cout<<"B";
    }
    else if(m>=50){
        cout<<"C+";
    }
    else if(m>=40){
        cout<<"C";
    }
    else if(m>=35){
        cout<<"D";
    }
    else{
        cout<<"NG/Fail";
    }
    return 0;

}