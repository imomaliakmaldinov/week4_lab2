#include <iostream>
using namespace std;
int main() {
    char ch;
    cin >> ch;
    switch (ch) {
        case 'u':
            cout << "Assalomu alaykum";
            break;
        case 'e':
            cout << "HELLO";
            break;
        case 'r':
            cout << "Privet";
            break;
        case 'g':
            cout << "Hallo";
            break;
        default:
            cout << "I do not know this langage:(";
    }
    return 0;
}