#include <iostream>
using namespace std;

class Hero{
    private:
        string name;
        int health;

    public:
        // Getter
        string getName() {
            return name;
        }

        // Setter
        void setName(string n) {
            name = n;
        }

        // Getter
        int getHealth() {
            return health;
        }

        // Setter
        void setHealth(int h) {
            health = h;
        }
};

int main() {
    cout<<"***************Getter and Setter Example****************"<<endl;

    Hero h;
    h.setName("Gautam");
    h.setHealth(100);

    cout<<"Name: "<<h.getName()<<endl;
    cout<<"Health: "<<h.getHealth()<<endl;

    return 0;
}