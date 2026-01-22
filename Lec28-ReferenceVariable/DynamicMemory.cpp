#include <iostream>
using namespace std;

int main() {
    int *p = new int(5);
    cout<<"Value of p: "<<*p << endl; //value of p
    delete p;
    return 0;
}