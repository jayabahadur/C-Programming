#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int base=5;
    int exponent=2;
    int result;
    result =static_cast<int>(round(pow(base, exponent)));
    cout<<"Power value of 5 is="<<result;
}