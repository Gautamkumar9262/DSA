#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a number: ";
    int n;
    cin>>n;
    char ch='A';
    for(int i=1;i<=n;i++){
        for(int j=1; j<=n;j++){
            char ch1=ch+j-1;
            cout<<ch1<<" ";
        }
        cout<<endl;
        ch+=1;

    }
}