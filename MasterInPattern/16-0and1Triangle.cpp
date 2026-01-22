// #include <iostream>
// using namespace std;

// int main() {
//     int n=4;
//     int x;
//     for(int i=0; i<n; i++){
//         if(i%2==0){
//             x=1;
//         }else{
//             x=0;
//         }
//         for(int j=0; j<=i; j++){
//                 cout<<x<<' ';
//                 if(x==1){
//                     x=0;
//                 } 
//                 else{
//                     x=1;
//                 }    
//             }
//         cout<<endl;
         

//     }
//     return 0;
// }

//second version 
#include <iostream>
using namespace std;

int main() {
    int n=4;
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            if((i+j)%2==0){
                cout<<"1"<<" ";
            }
            else{
                cout<<"0"<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}   