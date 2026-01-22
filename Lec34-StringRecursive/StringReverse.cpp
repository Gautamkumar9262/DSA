#include <iostream>
using namespace std;

int reverse(string& s, int b, int n){
    if(b > n){
        return 0;
    }
    swap(s[b], s[n]);
    b++;
    n--;
    return reverse(s, b, n);
}

int main() {
    cout<<"Enter a string:";
    string s;
    cin>>s;
    int n = s.length();
    reverse(s, 0, n - 1);
    cout<<"Reversed string is:"<<s<<endl;
    return 0;
 }