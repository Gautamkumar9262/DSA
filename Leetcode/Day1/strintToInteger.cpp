#include <iostream>
#include <typeinfo>

using namespace std;

int main() {
    string str = "12345";
    cout<<"The type of the string value is:"<<typeid(str).name()<<endl;
    int num = stoi(str);
    cout << "The integer value is: " << num << endl;
    cout << "The type of the integer value is: " << typeid(num).name() << endl;
    return 0;
}