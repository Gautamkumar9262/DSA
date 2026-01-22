#include <iostream>
using namespace std;

int main() {
    int n=4;
    for(int i=1; i<=1; i++){
      for(int j=1; j<=n*2-1; j++){
        int r=j;
        if(j>n){
            j=n*2-j;
        }
        cout<<j;
      }
    }
    return 0;
}