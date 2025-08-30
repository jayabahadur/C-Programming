// #include<iostream>
// using namespace std;
// int main(){
//     for (int i=1; i<=10; i++)   {
//         if (i==8){
//             break;
//         }
//     cout<<i<<endl;
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     for (int i=1; i<=10; i++)   {
//         if (i==8){
//             continue;
//         }
//     cout<<i<<endl;
//     }
// return 0;
// }

#include <iostream>
using namespace std;
int main() {
    int number;
    unsigned long long factorial = 1; // Using unsigned long long to handle large factorial values
    // Input the number
    cout << "Enter a positive integer: ";
    cin >> number;
    // Error handling for negative numbers
    if (number < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
    } else {
        // Using for loop to calculate the factorial
        for (int i = 1; i <= number; ++i) {
            factorial *= i;
        }
        // Output the result
        cout << "Factorial of " << number << " = " << factorial << endl;
    }
    return 0;
}
