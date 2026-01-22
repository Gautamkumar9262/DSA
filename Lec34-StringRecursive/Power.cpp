#include <iostream>
using namespace std;

//function for calcuate power
int power(int b, int p){
    if(p==0){
        return 1;
    }
    if(p==1){
        return b;
    }

    int ans = power(b, p/2);

    if(p%2==0){
        return ans*ans; 
    }
    else{
        return b*ans*ans;
    }
}

int main() {
    int b;
    int p;
    cout<<"**********To Calculate Power**********"<<endl;
    cout<<"Enter base number:"<<endl;
    cin>>b;
    cout<<"Enter power number:"<<endl;
    cin>>p;
    cout<<"Base number is:"<<b<<endl<<"Top number is:"<<p<<endl;

    cout<<"2's 10 Power is:" <<power(b,p);
    return 0;
}