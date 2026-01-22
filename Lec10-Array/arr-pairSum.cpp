#include <iostream>
using namespace std;

int main() {
    int arr[5]={1,2,3,4,5};
    int num=6;

    for(int i=0;i<5;i++){
        for(int j=1; j<5; j++)
        {
            if((arr[i]+arr[j])==num){
                if(arr[i]>arr[j]){
                }
                else{
                     cout<<arr[i]<<arr[j]<<endl;
                }        
        }
      
        }
    }
    
    return 0;
}