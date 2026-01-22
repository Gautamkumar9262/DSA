#include <iostream>
using namespace std;

class Kiran{
    public:
    int age;
    string name;

    Kiran (int age, string name){
        this-> age = age;
        this-> name = name;
    }

    //copy constructor
    Kiran(Kiran& temp){
        cout<<"copy constructor called.";
        this -> name = temp.name;
        this -> age = temp.age;
    }

    void print(){
        cout<<"Mere room me aao:"<<this -> name<<endl;
        
        cout<<"Paisa denge Rs."<<this -> age<<endl;

    }


};
 
int main() {
    Kiran K(501, "Kiran Devi");
    K.print();

    Kiran G(K);
    G.print();
    return 0;
}