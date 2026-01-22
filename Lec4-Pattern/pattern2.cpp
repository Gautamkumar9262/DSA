#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a number: ";
    int n;
    cin>>n;
    for(int row=1;row<=n;row++){
        for(int col=1;col<=n;col++)
        cout<<n-col+1;
        cout<<endl;
    }
}