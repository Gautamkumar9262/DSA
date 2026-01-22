#include <iostream>
using namespace std;

int getLength(char name[]){
    int count=0;
    for(int i=0; name[i]!='\0'; i++){
        count++;
    }
    return count;
}
int main() {
    char name[]={};
    cout<<"Enter your name:";
    cin>>name;
    cout<<"Your name is:"<<name<<endl;
    //getLength function call
    cout<<"Length:"<<getLength(name);
    return 0;
}