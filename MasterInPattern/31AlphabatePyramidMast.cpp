#include <iostream>
using namespace std;

int main() {
    int n=4;
    int str=n;
    int spc=1;
    for(int i=1; i<=n*2+1; i++){
        cout<<char(64+i)<<" ";
    }
    cout<<endl;
    for(int i=1; i<=n; i++){
        int add=65;
        for(int j=1; j<=str; j++){
            cout<<char(add)<<" ";
            add++;
        }
        for(int s=1; s<=spc; s++){
            cout<<"  ";
            add++;
        }
        spc+=2;
        for(int e=1; e<=str; e++){
            cout<<char(add)<<" ";
            add++;
        }
        str--;
        cout<<endl;
    }
    return 0;
}