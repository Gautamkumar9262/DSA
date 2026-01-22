#include <iostream>
using namespace std;

int main() {
    int n=4;
    int min=0;
    for(int i=1; i<=n*2-1; i++){
        for(int j=1; j<=n*2-1; j++){
            int a=i;
            if(i>n){
                a=n*2-i;
            }
            int b=j;
            if(j>n){
                b=n*2-j;
            }
           
            if(a>b){
                min=b;
            }
            else{
                min=a;
            }
            cout<<n+1-min<<" ";
            
        }
        cout<<endl;
    }
    return 0;
}