//find missing number from the array :{1,2,3,5}
#include <iostream>
using namespace std;

int main() {
    int arr[6]={1,2,3,4,5,7};
    for(int i=0;i<6;i++){
        if(arr[i]!=i+1){
            cout<<i+1;
        }
    }
    return 0;
}