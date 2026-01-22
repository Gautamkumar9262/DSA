#include <iostream>
using namespace std;

int main() {
    int n=4;
    int spc=0;
    int str=n;
    int mid=(n+3)/2;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i+1; j++){
            cout<<"* ";
        }
        for(int k=1; k<=spc; k++){
            cout<<"  ";
        }
        for(int k=1; k<=spc; k++){
            cout<<"  ";
        }
        spc++;
        for(int l=1; l<=str; l++){
            cout<<"* ";
        }
        
        str--;
        cout<<endl;
    }
    return 0;
}