#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int generated = rand() % 90 + 10;
    int guess;
    cout << "Guess the two-digit number: ";
    cin >> guess;
    int g1 = generated / 10, g2 = generated % 10;
    int u1 = guess / 10, u2 = guess % 10;
    cout << "Generated number: " << generated << endl;

    if (guess == generated) {
        cout << "Accuracy: 100%";
    } else if ((u1 == g1) or (u2 == g1) or (u2 == g2)) {
        cout << "Accuracy: 50%";
    } else {
        cout << "Accuracy: 0%";
    }

    return 0;
}