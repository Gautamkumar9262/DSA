#include <iostream>
using namespace std;

int main() {
    int arr[6]={1,2,3,4,5,6};
    int *pr = arr;
    cout<<*pr<<endl;
    int *ptr = arr+1;
    cout<<*ptr;
    return 0;
}