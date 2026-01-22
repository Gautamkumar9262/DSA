#include <iostream>
using namespace std;

int sayDigit(string arr[], int n){
    if(n==0){
        return 0;
    }

    //processing
    int digit = n%10;
    n = n/10;
    
    
    //recursive call
    sayDigit(arr, n);
    cout<<arr[digit]<<endl;
}

int main() {
    int n;
    cout<<"Enter 1 to 10 digit:"<<endl;
    cin>>n;
    string arr[10]={"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};

    //function call
    sayDigit(arr, n);
    cout<<endl<<endl<<endl;
    return 0;
}