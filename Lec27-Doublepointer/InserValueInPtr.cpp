#include <iostream>
using namespace std;

int main() {
    int i=8;
    int j=18;
    cout<<"Before:"<<i<<" "<<j;
    int *ptr = &j;
    *ptr=9;
    cout<<"After:"<<i<<" "<<j;
    return 0;
}