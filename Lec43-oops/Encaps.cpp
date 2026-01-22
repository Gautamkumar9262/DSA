#include <iostream>
using namespace std;

class print{
    private:
    int age=21;
    string name="Gautam";
    int height=65;

    int getAge(){
        return this->age;
    }
};


int main() {
    print p;
    cout<<"Sab thik chal riha hai"<<endl;

    return 0;
}