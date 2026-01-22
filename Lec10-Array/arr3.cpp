#include <iostream>
using namespace std;

int main() {
    int one=0;
    int two=0;
    int three=0;
    int four=0;
    int arr[100]={1,2,3,4,4,2,2,3,4,4,4};
       for(int j=0; j<=10; j++){
            if(arr[j]==1){
                one++;
            }
            else if(arr[j]==2){
                two++;
            }
            else if(arr[j]==3)
            {
                three++;
            }
            else{
                four++;
            }
        }

    if(one==two || one==three || one==four){
        cout<<"false"<<endl;
    }
    else if(two==three || two==four){
        cout<<false<<endl;
    }
    else{
        cout<<"true"<<endl;
    }

    cout<<one<<endl;
    cout<<two<<endl;
    cout<<three<<endl;
    cout<<four<<endl;
    return 0;
}