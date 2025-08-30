#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter any number=";
    cin>>num;
    if (num<0){
        cout<<"Factorial number is not define negattive number";
    }
    else{
       int factorial=1;
        for( int i=1; i<=num; i++){
            factorial*=i;
        }
        cout<<"The factorail of  "<<num<<"is="<<factorial; 
    }
}
