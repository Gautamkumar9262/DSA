//Reverse String
#include <iostream>
using namespace std;

//function for reverse string
string reverse(string str){
    for(int i=str.length()-1; i>=0; i--) {
        cout<<str[i];
    }
}

int main() {
    string str="Hello";
    cout<<str;
    cout<<endl<<"After reverse:"<<endl;
    reverse(str);
    return 0;
}