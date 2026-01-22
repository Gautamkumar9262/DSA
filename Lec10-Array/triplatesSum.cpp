#include <iostream>
using namespace std;

int main() {
    int arr[5]={1,2,3,4,5};
    int num=12;

    for(int i=0; i<5; i++){
        for(int j=1; j<5; j++){
            for(int x=2; x<5; x++){
                if((arr[i]+arr[j]+arr[x])==num){
                    
                        cout<<arr[i]<<arr[j]<<arr[x] << endl;
                    
                    
                }
            }
        }
    }
    return 0;
}