#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    if (n<=0 or n>=13) {
        cout<<"Invalid month number"<<endl;
    } else {
        switch (n) {
            case 1: cout<<"January 1 - New Year"<<endl; break;
            case 3: cout<<"March 8 - International Women's day"<<endl;
                    cout<<"March 21 - Navruz"<<endl; break;
            case 5: cout<<"May 9 - Day of Rememberence and Honour"<<endl; break;
            case 9: cout<<"September 1 - Independence Day"<<endl; break;
            case 10: cout<<"October 1 - Teacher's Day"<<endl; break;
            case 12: cout<<"December 8 - Constitution Day"<<endl; break;
            default: cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change"<<endl;

        }
    }
}