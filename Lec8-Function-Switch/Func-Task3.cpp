#include <iostream>
using namespace std;

void Fib(int n){
   int a=0;
   int b=1;
   cout<<a<<' ';
    for(int i=0; i<=n; i++){
        cout<<b<<' ';
        int sum=a+b;
        a=b;
        b=sum;  
    }
}
int main() {
    Fib(8);
    return 0;
}