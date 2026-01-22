#include <iostream>
using namespace std;

int num(int arr[], int n, int start=0){
    int sum=0;
    for(int i=start; i<n; i++){
        sum+=arr[i];
    }
    return sum;
}
int main() {
    int arr[]={1,2,3,4,5};
    cout<<num(arr, 5)<<endl;
    cout<<num(arr, 5, 2)<<endl;
    return 0;
}