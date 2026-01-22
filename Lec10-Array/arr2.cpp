#include <iostream>
using namespace std;

int main() {
    int arr[7]={2,5,8,4,2,8,5};
    int ans=0;
    for(int i=0; i<7; i++){
        ans=ans^arr[i];
    }
    cout<<ans;
    return 0;
}