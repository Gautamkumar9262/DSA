#include <iostream>
using namespace std;

int main() {
    int i=5;
    int *p=&i;
    int ** p2=&p;
    cout <<"address of p:"<<p<<endl; //afs6778f
    cout <<"address of p2:"<<p2<<endl;//afdf6767
    cout <<*p2<< endl; //adf8776c
    cout <<i<< endl; //5
    cout <<*p<< endl; //5
    cout <<**p2<< endl; //5
 
    cout << &i<< endl; //afd6767
    cout <<p<< endl; //adf78c6
    cout <<*p2<< endl;//adf5665c

    cout << &p<< endl; //
    cout <<p2<< endl;

    cout<<(**p2)+1<<endl; //6
    cout<<(*p)+1; //6

    return 0;
}