#include <iostream>
using namespace std;
int main() {
    char ch;
    cin>>ch;
    if (ch == 'g') {
        cout<<"Go!"<<endl;
    } else if (ch == 'y') {
        cout<<"Get ready!"<<endl;
    } else if (ch == 'r') {
        cout<<"Stop!"<<endl;
    }
    return 0;
}