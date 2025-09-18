#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    if (n <=0) {
        cout << "Invalid input" << endl;
    } else if (n<=1) {
        cout<<"3500 Som";
    } else if (n<=3) {
        cout<<"5500 Som";
    } else if (n<=10) {
        cout<<"8500 Som";
    } else if (n<=20) {
        cout<<"10500 Som";
    } else {
        cout<<"The package cannot be shipped." << endl;
    }
    return 0;
}