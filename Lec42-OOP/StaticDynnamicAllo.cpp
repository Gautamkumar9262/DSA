#include <iostream>
using namespace std;

class print{
    public:
    int a = 50;
    char ch = 'G';
};

int main() {
    
    //static allocation object 
    print p;
    cout<<"Statically:"<<p.a<<" "<<p.ch<<endl;


    //Dynamic allocation  object 
    print *q =  new print;

    cout<<"Dynamically:"<<(*q).a<<" "<<(*q).ch<<endl;


    return 0;
}   