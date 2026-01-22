#include <iostream>
using namespace std;

int main() {
    int arr[4]={2,7,11,15};
    int target=26;
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(arr[i]+arr[j]==target){
                cout<<i<<" "<<j;
                return 0;
            }
        }
    
    }
    return 0;
}