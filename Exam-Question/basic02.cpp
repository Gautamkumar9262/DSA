//insert (-) in the string ->"Hello World"
#include <iostream>
using namespace std;

int main() {
    char st[]="Hello World";
    for(int i=0; st[i]!='\0'; i++){
        if(st[i]==' ')
        st[i]='-';
        cout<<st[i];
    }
    return 0;
}