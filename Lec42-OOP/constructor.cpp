#include <iostream>
using namespace std;

class Hero {
    public:
        Hero (){
        cout<<"Hello i'm constructor."<<endl;
        }
};

int main() {
    cout<<"I'm first line."<<endl;
    Hero h;
    cout<<"I'm third line."<<endl;

    cout<<"Dynamically constructor."<<endl;
    Hero *h2 = new Hero();
    
    return 0;
}