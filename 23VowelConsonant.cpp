//Write a program that takes a character input from the user and 
//displays whether it is a vowel or a consonant using a switch 
//statement.
#include <iostream>
using namespace std;
int main() {
    char ch;
    cout<<"Enter any character: ";
    cin>>ch;
    ch=tolower(ch);
    switch(ch){
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            cout<<ch<<" is a vowel.";
            break;
        default:
            cout<<ch<<" is a consonant.";
            break;
    }
    return 0;
}
