#include <iostream>
using namespace std;

int main() {
    cout<<"Enter a number:";
    int n;
    cin>>n;

    switch(n){
        case 1:
        cout<<"Monday";
        break;

        case 2:
        cout<<"Tuesday";
        break;

        case 3:
        cout<<"Wednesday";

        case 4:
        cout<<"Thursday";
        break;

        case 5:
        cout<<"You are out of block";

        default:
        cout<<"default";

    }
    return 0;
}