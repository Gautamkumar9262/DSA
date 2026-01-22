#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    vector<int> a(5,1);
    cout<<"Print a"<<endl;
    for(int i:a){
        cout<<i;
    }
    cout<<endl<<v.capacity()<<endl;
    v.push_back(1);
    cout<<v.capacity()<<endl;
    v.push_back(2);
    cout<<v.capacity()<<endl;
    v.push_back(3);
    cout<<v.capacity()<<endl;
    v.push_back(4);
    cout<<v.capacity()<<endl;
    v.push_back(5);
    cout<<"before pop capicity is:"<<v.capacity()<<endl;

    v.pop_back();


    
    cout<<"after Pop Capicity is:";
    for(int i:v){
        cout<<i<<" ";
    }
    return 0;
}