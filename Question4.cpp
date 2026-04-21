#include <iostream>
#include <cctype>   // isupper, islower
using namespace std;

string checkCase(char ch) {
    if (isupper(ch)) return "uppercase";
    if (islower(ch)) return "lowercase";
    return "not a letter";
}

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    cout << "The character is " << checkCase(ch) << endl;
    return 0;
}