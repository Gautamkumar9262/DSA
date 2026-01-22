#include <iostream>
using namespace std;

int main() {
    cout<<"Enter a two number for LCM:";
    int a,b,c;
    cin>>a>>b>>c;
    int i;
    for(i=1; i<=a*b*c; i++){
        if(i%a==0 && i%b==0 && i%c==0){
            break;
        }

    }
    cout<<i;
    return 0;
}