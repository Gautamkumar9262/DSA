#include <iostream>
using namespace std;

int length(char name[]){
    int count=0;
    for(int i=0; name[i]!='\0'; i++){
        count++;
    }
    return count;
}
int reverse(char name[], int n){
    int i=0,j=n;
      while( i<j){
        swap(name[i++], name[j--]);
    }
}

int main() {
    char name[10]={};
    cout<<"Enter your name:";
    cin>>name;
    cout<<"Your Real Name is:"<<name<<endl;
    cout<<"Length is:"<<length(name)<<endl;
    int n=length(name)-1;
    reverse(name,n);
    cout<<"After reverse your name is:"<<name<<endl;

    return 0;
}