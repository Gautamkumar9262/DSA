#include <iostream>
using namespace std;

void Table(int n){
    if(n==0){
        return;
    }
    Table(n-1);
    cout<<n<<endl;
}

int main() {
    int n;
    cout<<"Enter a number:";
    cin>>n;
    Table(n);
    return 0;
}