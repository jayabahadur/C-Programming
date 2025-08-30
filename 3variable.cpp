// #include<iostream>
// using namespace std;
// int main(){
//     int num1=10;
//     int b=50;
//     string name="Hari Sharma";
//     cout<<num1;
//     cout<<b;
//     cout<<name;
// }

#include<iostream>
using namespace std;
int main(){
    int a;
    string name;
    cout<<"Enter a number=";
    cin>>a;
    cin.ignore();
    cout<<"Enter your name=";
    getline(cin,name);
    cout<<a<<endl;
    cout<<name;
}
