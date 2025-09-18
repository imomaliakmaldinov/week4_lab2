#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    if (n <=0) {
        cout << "Invalid input" << endl;
    } else if (n>20) {
        cout<<"The package cannot delivered"<<endl;
    } else {
        switch (n) {
            case 1:
                cout<<"3500 Som"<<endl;
                break;
            case 2: case 3:
                cout<<"5500 Som"<<endl;
                break;
            case 4: case 5: case 6: case 7: case 8: case 9: case 10:
                cout<<"8500 Som"<<endl;
                break;
            default:
                cout<<"10500 Som"<<endl;
        }
    }
}