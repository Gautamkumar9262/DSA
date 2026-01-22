#include <iostream>
using namespace std;

int main() {
    int n=7;
    int mid=(n/2)+1;
    int spc=n/2;
    int str=1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=spc+1; j++){
            cout<<"  ";
        }
        if(i>=mid){
            spc++;
        }else{
            spc--;

        }
        for(int k=1; k<=str; k++){
            cout<<"* ";
        }
        if(i>=mid){
            str-=2;
        }else{
            str+=2;
        }
        

      
    
        cout<<endl;
    }
    return 0;
}   