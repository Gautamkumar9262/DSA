#include <iostream>
using namespace std;

int main() {
    int n=4;
    int x=0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i; j++){
            cout<<" ";
        }
        for(int s=1; s<=i+x; s++){
            cout<<char(64+s);
        }
        x++;
        cout<<endl;
    }
    return 0;
}