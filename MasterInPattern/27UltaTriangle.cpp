#include <iostream>
using namespace std;

int main() {
    int n=4;
    int spc=0;
    int str=n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=spc; j++){
            cout<<" ";
        }
        for(int k=1; k<=str; k++){
            cout<<"*";
        }
        if(i>spc){
            spc++;
            str--;
        }
        cout<<endl;
    }
    return 0;
}