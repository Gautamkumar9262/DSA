#include <iostream>
using namespace std;

int main() {
    int num[10]={1,2,3,4,5};
    // char ch[6]={'a','b'};
    cout<<num<<endl;
    // cout<<ch<<endl;
    char cha='z';
    cout<<&cha;
    char *c = &cha;
    cout<<c;
    return 0;
}