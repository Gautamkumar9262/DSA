#include <iostream>
using namespace std;

int main() {
    cout<<"Enter a number: ";
    int n;
    cin>>n;
    int ans=0;
    int r;
    while(n!=0){
        r=n%10;
     
        ans= (ans*10)+r;
        n=n/10;
    }
    cout<<"Answer is: "<<ans;
}