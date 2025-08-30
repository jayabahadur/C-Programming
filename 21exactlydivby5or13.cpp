// // WAP to input any number and check exactly divisible by 5 or 13.
// #include <iostream>
// using namespace std;
// int main() {
//     int num;
//     cout << "Enter any number: ";
//     cin >> num;
//     if (num % 5 == 0 && num % 13 == 0) {
//         cout << num << " is divisible by both 5 and 13." << endl;
//     } else {
//         cout << num << " is not divisible by both 5 and 13." << endl;
//     }
//     return 0;
// }

// WAP to input any number and check exactly divisible by 5 or 13.
#include <iostream>
using namespace std;
int main() {
    int num;
    cout << "Enter any number: ";
    cin >> num;
    if (num % 5 == 0 && num % 13 == 0) {
        cout << num << " is divisible by both 5 and 13." << endl;
    } 
    else if (num % 5 == 0) {
        cout << num << " is divisible by 5 but not by 13." << endl;
    }
    else{
        cout << num << " is divisible by 13 but not by 5." << endl;
    }
    return 0;
}