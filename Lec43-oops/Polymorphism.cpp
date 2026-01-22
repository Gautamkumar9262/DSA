//Polymorphism:-In programming (especially in Object-Oriented Programming), it refers to the ability of a function, method, or object to behave in different ways depending on the context.

//function overloading
// #include <iostream>
// using namespace std;

// class A{
//     public:
//     void syaHi(){
//         cout<<"Hello Gautam"<<endl;
//     }
//     void syaHi(char ch){
//         cout<<"Hello Gautam"<<endl;
//     }
    
// };
// int main() {
//     A obj;
//     obj.syaHi();
//     return 0;
// }

//operator overloading...
#include <iostream>
using namespace std;

class B{
    public:
    int a;
    int b;

    public:
        // int add(){
        //     return a+b;
        // }

        void operator+ (B &obj) {
            // int value1 = this ->a;
            // int value2 =obj.a;
            // cout<<"Output:"<<value1-value2 <<endl;
            cout<<"Gautam"<<endl;
        }

        void operator() (){
            cout<<"Gautam Kumar"<<this -> a<<endl;
            
        }
};

int main() {
    B obj ,obj1;
    obj.a=10;
    obj.a=20;
    // obj.b=30;
    // cout<<obj.add();
    obj+obj1; 
    obj();
    return 0;
}

