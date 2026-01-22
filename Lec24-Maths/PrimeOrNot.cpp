#include <iostream>
using namespace std;

int prime(int n){
    int i=2;
    for(int i=2; i<n; i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int main() {
    int n;
    cout<<"Enter a number:";
    cin>>n;
    if(prime(n)){
        cout<<"Prime";
    }else{
        cout<<"Not Prime";
    }
  
    return 0;
}