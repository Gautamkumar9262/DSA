#include <iostream>
using namespace std;

int update(int *p){
    *p=*p+1;
}

int main() {
    int num[10]={1,2,3,4,5};
    int *val = num;
    cout<<"before:"<<*val<<endl;
    update(val);
    cout<<"after:"<<*val<<endl;

    return 0;
}