#include <iostream>
#include <cstring>
using namespace std;

//length function definition
int length(char name[]){
    int count=0;
    for(int i=0; name[i]!='\0'; i++){
        count++;
    }
    return count;
}

//Reverse function defenition
int reverse(char name[],int n){
    int i=0;
    int j=n;
    while(i<j){
        swap(name[i++], name[j--]);
    }
}

//Palindrome function
bool palindrome(char name[], char preName[]){
    if(strcmp(name,preName)==0){
        cout<<"Palindrome";
    }
    else{
        cout<<"Not palindrome";
    }
}

//main function 
int main() {
    char name[10]={};
    char preName[10]={};
    cout<<"Enter your name:";
    cin>>name;
    cout<<"Real Name is:"<<name<<endl;
    strcpy(preName,name); //copy name array into prename
    int n=length(name)-1; //length function call
    reverse(name,n); //reverse function call
    cout<<"After reverse:"<<name<<endl; //reverse function call
    palindrome(name,preName); //palindrome function call
    
    return 0;
}