// #include <iostream>
// using namespace std;

// int main() {
//     int n=4;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             if(i+j>=3){
//             cout<<" *";
//         }else{
//             cout<<"  ";
//         }
//     }
//         cout<<endl;
//     }
//     return 0;
// }


//second version
#include <iostream>
using namespace std;

int main() {
    int n=4;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i; j++){
            cout<<"  ";
        }
        for(int s=1; s<=i; s++){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}