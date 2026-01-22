#include <iostream>
using namespace std;

int main() {
    int n=3;
    int spc=1;
    int str=n;
    int add=n;
    for(int i=1; i<=n; i++){
        if(i==1){
            for(int j=1; j<=n+n+1; j++){
                cout<<j;
            }
            cout<<endl;
        }
        for(int j=1; j<=str; j++){
            cout<<j;
        }
        for(int s=1; s<=spc; s++){
            cout<<" ";
        }
        spc+=2;
        for(int e=1; e<=str; e++){
            cout<<add+e+1;
        }
        str--;
        add+=1;
        cout<<endl;
    }
    return 0;
}