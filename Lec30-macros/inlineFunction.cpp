#include <iostream>
using namespace std;

inline int getMax(int a, int b){
    return (a > b) ? a : b;
}

int main() {
    int a=10;
    int b=20;
    cout<<"num is: "<<a <<" "<<b <<endl;
    cout<<"Max num is: "<<getMax(a, b) <<endl;
    return 0;
}