#include <iostream>
using namespace std;

//destructor
class Hero{
    public:
        ~Hero() {
            cout<<"constructor bhai called."<<endl;
        }
};
int main() {

    Hero h1;
    // Hero h1 = new Hero;
    
    return 0;
}