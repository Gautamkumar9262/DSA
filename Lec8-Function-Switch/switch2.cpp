#include <iostream>
using namespace std;

int main() {
    cout<<"Enter a Amount:";
    int amt;
    cin>>amt;
    cout<<"Press 1:For Rs.100"<<endl;
    cout<<"Press 2:For Rs.50"<<endl;
    cout<<"Press 3:For Rs.20"<<endl;
    cout<<"Press 4:For Rs.1"<<endl;
    cout<<"Enter here:";
    int n;
    cin>>n;

    switch(n){
        case 1:{
            cout<<amt/100;
            break;
        }
        case 2:{
            cout<<amt/50;
            break;
        }
        case 3:{
            cout<<amt/20;
            break;
        }
        case 4:{
            cout<<amt/1;
            break;
        }
        default:cout<<"Invalid Input";
    }
    return 0;
}