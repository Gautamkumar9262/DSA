#include <iostream>
using namespace std;
int x=10;

int num(int i){
    x++;
    cout<<"num is: "<<i <<endl;
}

int fun(int i){
    x++;
    cout<<"fun is called: "<<i<<endl;

}
int main() {
    cout<<x<<endl;
    x++;
    int i=100;
    num(i);
    fun(x);
    return 0;
}