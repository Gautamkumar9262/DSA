#include <iostream>
using namespace std;


int road(int s, int d) {
    cout<<"Source: "<<s<<" Destination: "<<d<<endl;
    if(s==d){
        cout<<"Destination reached";
        return 0;
    }
    s++; 
    road(s,d);
}
int main() {
    int s=1;
    int d=10;
    road(s,d);
    return 0;
}