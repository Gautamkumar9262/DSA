#include <iostream>
using namespace std;

//recursion
bool ispalindrome(string str, int s, int e) {
    if(s > e){
        return true;
    }
        if(str[s]!=str[e]){
            return false;
        }
        s++;
        e--;
    
    ispalindrome(str, s, e);
}

int main() {
    string str;
    cout<<"Enter a string to check palindrome: ";
    cin>>str;
    int s=0;
    int e=str.length()-1;
    ispalindrome(str, s, e)?cout<<"palindrome" : cout<<"Not palindrome";
    return 0;
}