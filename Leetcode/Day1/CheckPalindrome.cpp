//to check palindrome or not
#include <iostream>
using namespace std;

int checkPalindrom(int num){
    int rev =0 ; 
    int original= num;

    while(num!=0){
        int digit = num % 10;
        rev = rev * 10 +digit;
        num = num / 10;
    }
    return original==rev;
}

int main() {
    int num=121;
    checkPalindrom(num)?cout<<"palindrom":cout<<"Not palindrom";
    return 0;
}