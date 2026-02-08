//TO CHECK IF A CHARACTER UPPERCASE OR LOWERCASE WHOLE SENTENCE ONLY TWO CHARACTER ALLOWED FOR ONE JUST CHANGE THE INPUTLENGTH>1 AND REMOVE INPUT.LENGTH[1]
#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "Enter input: ";
    cin >> input;

    
    if (input.length() > 2 ) {
        cout << "Invalid input (more than one character)";
    }
    else {
        char ch = input[0];
             ch=input[1];
        if (ch >= 'A' && ch <= 'Z') {
            cout << "It's uppercase";
        }
        else if (ch >= 'a' && ch <= 'z') {
            cout << "It's lowercase";
        }
        else {
            cout << "Not a valid character";
        }

    }
    return 0;
}













