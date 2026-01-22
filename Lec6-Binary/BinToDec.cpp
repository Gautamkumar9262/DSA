#include <iostream>
#include <math.h>
using namespace std;

int main() {
    cout<<"Enter a binary:";
    int n;
    cin>>n;
    int ans=0;
    int i=0;
    while(n != 0){
        int bit=n%10;
        if(bit>0){
            ans+=pow(2,i);
            i++;

        }
        else{
            i++;
        }
        
        n=n/10;
    }
    cout<<"Answer is:"<<ans;
    return 0;
}