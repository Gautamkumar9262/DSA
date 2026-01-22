#include <iostream>
using namespace std;

class  Hero{
    public:
        int health;
        char level;
        Hero (){
        cout<<"Constructor Called."<<endl;
        };

        Hero (int i){
            this -> health= i;
        }

        Hero (int i, int j){
            this -> health = i;
            this -> level = j;
        }

        void print(){
            cout<<"Health is:"<< this -> health<<endl;
            cout<<"Level is:"<< this -> level<<endl;
        }
};


int main() {
    Hero h(100, 'A');
    h.print();


    return 0;
}