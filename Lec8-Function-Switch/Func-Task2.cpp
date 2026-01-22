#include <iostream>
using namespace std;

void FindBit(int a, int b){
    int count1=0;
    int count2=0;
    while(a!=0 || b!=0){
    int n1=a&1;
    int n2=b&1;
    if(n1==1){
        count1++;
    };
    if(n2==1){
        count1++;
    };
  
    a=a>>1;
    b=b>>1;
    }
    

    cout<<count1+count2;
}
int main() {
    int a,b;
    cout<<"Enter two numbers:";
    cin>>a>>b;
    FindBit(a,b);
    return 0;
}