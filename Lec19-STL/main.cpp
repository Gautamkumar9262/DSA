#include <iostream>
#include <array>
using namespace std;
int main(){
    array<int, 5> arr={10,20,30,40,50};
    int size = arr.size();
    for(int i=0; i<size; i++){
        cout<<" "<<arr[i];
    }
    cout<<endl<<"Empty or Not" << arr.empty()<<endl;
    cout<<"first element:"<<arr.front()<<endl;
    cout<<"Last element:"<<arr.back()<<endl;
}