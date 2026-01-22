#include <iostream>
using namespace std;

class parent{
    public:
        int age=21;
        string name="Guatm Kumar";
        int weight=65;

};
class child: public parent{

};


int main() {

    child ch;
    cout<<"Name:"<<ch.name<<endl;
    cout<<"Age:"<<ch.age<<endl;
    cout<<"Weight:"<<ch.weight<<endl;
    
    return 0;
}