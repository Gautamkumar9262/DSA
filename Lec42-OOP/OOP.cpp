// What oop?
// OOP- Object Oriented Programming
// It's programming paradigm(style) where programs are designed using Objects and Classes.

#include "hero.cpp"
#include <iostream>
using namespace std;

//class is common noun. 

// class Hero{
//     string name="Gautam Kumar";
//     int health=100;
// };

class Empty{};//empty class takes 1 byte of memory for identification purpose.

int main() {
    hero h;
    cout<<"Size:"<<sizeof(h)<<endl;
    Empty e;
    cout<<"Size of empty class:"<<sizeof(e)<<endl;
    return 0;
}