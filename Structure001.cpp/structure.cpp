// #include <iostream>
// using namespace std;
// int add(int a, int b){
//     return a+b;
// };

// int main() {
//     struct Person {  // Define a structure named Person
//         string name; 
//         int age;
//     };

//     class Dabbu{
//         public:
//         int a;
//         void fun(){
//             cout<<"Hello World"<<endl;
//             cout<<a<<endl;
//         }
//     };

//     cout<<add(5,6)<<endl;
//     Dabbu obj;
//     obj.a = 5;
//     obj.fun();

//     return 0;
    
//     return 0;
// }


// //////////////////ner programing////////////////////
// #include <iostream>
// using namespace std;

// int main() {
//     auto show=[](){
//         cout<<"Dabbu"<<endl;  //error: 'cout' was not declared in this scope
//         return 0;
//     };
//     show();
// }



//funtion type
//take nothing return nothing
#include <iostream>
using namespace std;


//take nothing return nothing
void show(){
    cout<<"Dabbu"<<endl;    
}

//take something return nothing
int add(int a, int b){
    cout<<a+b<<endl;
}

//take nothing return something
int sub(){
    return 10;
}

//take something return something
int mul(int a, int b){
    return a*b;
}

int main() {    
    show();
    add(10,20);
    cout<<sub()<<endl;
    cout<<mul(10,20)<<endl;
    return 0;
}