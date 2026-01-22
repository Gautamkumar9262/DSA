#include <iostream>
using namespace std;

int* update(int p){
    int *ptr = &p;
    (*ptr)++;
    return ptr;
}

int main() {
    int i=5;
    cout<<"Value of i: "<<i << endl; //value of i
    cout<<"Pointer return:"<<*update(i)<<endl;
    cout<<"After update value is:"<<i <<endl;
    return 0;
}