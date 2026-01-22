#include <iostream>
using namespace std;

int main() {
    int largest=0;
    int index=0;
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    for(int i=0; i<3; i++){
        int sum=0;
        for(int j=0; j<3; j++){
            sum+=arr[j][i];
        }
        cout<<sum<<" ";
        if(largest<=sum){
            largest=sum;
            index++;
        }
    
    }
    cout<<endl<<"largest sum is:"<<largest<<" "<<"Index:"<<index;
    return 0;
}