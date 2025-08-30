//program to demonstrate class and object
#include<iostream>
using namespace std;
class Animals
{
    public:
    int population;
    string name;
};
int main()
{
    Animals a1, a2, b1;
    a1.population=2000;
    a1.name="Rhino";
    cout<<a1.population<<endl;
    cout<<a1.name<<endl;
    a2.population=1000;
    a2.name="Elephant";
    cout<<a2.population<<endl;
    cout<<a2.name<<endl;
        return 0;

}
