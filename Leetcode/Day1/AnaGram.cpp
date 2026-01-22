//Check valid Anagram.
#include <iostream>
using namespace std;

//function for check anagram
int checkAnagram(string s1, string s2){
    if(s1.length()!=s2.length()){
        return 0;
    }
    int count[256]={0};
    for(int i=0; i<s1.length(); i++){
        count[s1[i]]++;
        count[s2[i]]--;
    }
    for(int i=0; i<256; i++){
        if(count[i]!=0)
        return 0;
    }
    return 1;
}

int main() {
    string s1="anagram";
    string s2="nagaram";
    checkAnagram(s1, s2)? cout<<"Anagram": cout<<"Not Anagram";
    return 0;
}