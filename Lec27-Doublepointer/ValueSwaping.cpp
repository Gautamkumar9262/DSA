#include <iostream>
using namespace std;

int main() {
    int first=8;
    int second=11;
    int *ptr= &second;
    first = *ptr;
    second=(*ptr)+2;
    cout<<first<<" "<<second;
    return 0;
}