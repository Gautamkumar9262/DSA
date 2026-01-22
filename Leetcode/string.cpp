#include <iostream>
using namespace std;

void reverse (string s, int l){
    for(int i=l-1; i>=0; i--){
        cout<<s[i];
    }
}

int main() {
    string s="Hannah";
    int l= s.length();
    reverse(s, l);
    return 0;
}