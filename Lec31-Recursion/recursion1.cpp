#include <iostream>
using namespace std;

double factorial(int n) {
    if(n==0){
        return 1;
    }
    return n*factorial(n-1);
}
int main() {
    cout<<"Enter a number:";
    int n;
    cin>>n;
    cout<<"You entered: "<<n<<endl;
    cout<<"Factorial: "<<factorial(n);
    return 0;
}