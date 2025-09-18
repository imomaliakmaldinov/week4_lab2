#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int condition;
    if (n>0) {
        condition = 1;
    } else if (n<0) {
        condition = -1;
    } else {
        condition = 0;
    }
    switch (condition) {
        case 1:
            cout << "Positive" << endl;
            break;
        case -1:
            cout << "Negative" << endl;
            break;
        case 0:
            cout << "Zero" << endl;
            break;
    }
    return 0;
}