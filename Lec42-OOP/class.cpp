#include <iostream>
using namespace std;

class stm{
    int a=50; //by default it is private so  we can't use outside of this class.

    public:
    int b=100; //it is public now we can access it outside of this class.
    int c;
    char ch;
};

int main() {
    stm s;
    cout<<"public value is : "<<s.b<<endl;
    cout<<"Garbage value is :"<<s.c<<endl;
    cout<<"Second garbage Value is: "<<s.ch<<endl;

    s.c=500;
    s.ch='A';
    cout<<"After assigning value in c=500 and ch='A'"<<endl;
    cout<<"value is :"<<s.c<<endl;
    cout<<"Character is: "<<s.ch<<endl;

    // cout<<"value is : "<<s.a<<endl;
    
    return 0;
}