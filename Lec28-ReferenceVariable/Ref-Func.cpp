#include <iostream>
using namespace std;

int update(int i){
    i++;
    return i;
}
int update2(int &i){
    i++;
    return i;
}
int main() {
    int a = 5;
    cout<< "Before: " << a <<endl; //5
    update(a);
    cout <<"After: " << a << endl; //5

    //second update function
    cout <<endl << "*****After second Update Function*****"<<endl <<endl;
    cout << "Before: " << a << endl; //5
    update2(a);
    cout << "After: " << a << endl; //6
    return 0;
}