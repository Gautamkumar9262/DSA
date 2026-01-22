//print + pttern
#include <iostream>
using namespace std;

int main() {
    cout<<"Enter a number:"<<endl;
    int n=5;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i==2 && i<n || j==4 && j<n ){
                cout<<"*";
            }  
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}