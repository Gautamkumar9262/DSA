#include <iostream>
using namespace std;

int power(int n, int x) {
    if(n==0){
        return 1;
    }
    return x*power(n-1, x);
}

int main() {
    int n;
    cout<<"Enter a number:";
    cin>>n;
    cout<<"2's Power is: "<<power(n, 2)<<endl;
    return 0;
}