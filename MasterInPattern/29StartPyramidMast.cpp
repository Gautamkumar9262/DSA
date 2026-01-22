#include <iostream>
using namespace std;

int main() {
    int n=4;
    int spc=1;
    int str=n;
    for(int i=1; i<=n; i++){
        if(i==1){
        for(int h=1; h<=n+n+1; h++){
                cout<<"* ";
            }
            cout<<endl;
        }
        for(int j=1; j<=str; j++){
            cout<<"* ";
        }
        for(int s=1; s<=spc; s++){
            cout<<"  ";
        }
        spc+=2;
        for(int k=1; k<=str; k++){
            cout<<"* ";
        }
        str--;
        cout<<endl;
        
    }
    return 0;
}