//Write a program that uses a while loop to calculate the product of the first 5 even numbers.
#include <iostream>
using namespace std;
int main() {
    int product=1;
    int number=2;
    int count=0;
    while(count<5){
        product*=number;
        number+=2;
        count++;
    }
    cout << "The product of the first 5 even numbers is: " << product << endl;
    return 0;
}