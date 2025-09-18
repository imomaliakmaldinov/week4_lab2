#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
    int n = rand();
    int result = n%2;
    int guess;
    cout<<"Guess the number is it ODD(1) or EVEN(0): ";
    cin>>guess;
    cout<<"The number was: "<<n<<endl;
    if (guess == result) {
        cout<<"Correct"<<endl;
    } else {
        cout<<"Incorrect"<<endl;
    }
}