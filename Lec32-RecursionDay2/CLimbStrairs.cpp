#include <iostream>
using namespace std;

int countStairs(int nStair){
    if(nStair<0){
        return 0;
    }
    if(nStair==0){
        return 1;
    }
    return countStairs(nStair-1)+countStairs(nStair-2);
}

int main() {
    int n=6;
    for(int i=0; i<n; i++){
       cout<< countStairs(i)<<endl;
    }
    return 0;
}