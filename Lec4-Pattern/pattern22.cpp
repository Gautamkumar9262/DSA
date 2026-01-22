#include<iostream>
using   namespace std;
int main(){
    cout<<"Enter a number: ";
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int s=1;s<=n-i;s++){
            cout<<" ";
        }
        for(int j=1; j<=i;j++){
            cout<<j;
        }
        for(int r=1;r<i;r++){
            cout<<i-r;
        }
        cout<<endl;
    }
}