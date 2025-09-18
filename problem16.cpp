#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    char grade;
    if (n <= 60) {
        grade = 'F';
    } else if (n <= 70) {
        grade = 'D';
    } else if (n <= 80) {
        grade = 'C';
    } else if (n <= 90) {
        grade = 'B';
    } else {
        grade = 'A';
    }
    switch (grade) {
        case 'F':
            cout << "F" << endl;
            break;
        case 'D':
            cout << "D" << endl;
            break;
        case 'C':
            cout << "C" << endl;
            break;
        case 'B':
            cout << "B" << endl;
            break;
        case 'A':
            cout << "A" << endl;
            break;
    }
}