#include <iostream>
using namespace std;

int main() {
    cout<<"Enter a number:";
    int n;
    int sum=0;
    int mul=1;
    cin>>n;
    for(;0<n;){
        sum+=n%10;
        mul*=n%10;
        n=n/10;
    }
    cout<<sum<<endl;
    cout<<mul<<endl;
    return 0;
}
