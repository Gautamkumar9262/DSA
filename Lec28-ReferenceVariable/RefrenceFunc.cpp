#include <iostream>
using namespace std;

int& update(int i){
    int num = i;
    return num;
}

int main() {
    int n = 5;
    cout<<update(n);
    cout<<n;

    return 0;
}