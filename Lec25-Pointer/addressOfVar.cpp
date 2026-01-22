#include <iostream>
using namespace std;

int main() {
    int oyo;
    oyo=100;
    cout<<"Address of oyo:"<< &oyo<<" "<<"Rate of oyo:"<<oyo<<endl;
    int *p = &oyo;
    cout<<(*p)++<<endl;
    cout<<*p<<endl;

    //coping pointer
    int *q = p;
    cout<<*q;
    return 0;
}