#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of rows: ";
    cin >> n;

    int k;
    cout << "Enter the size of columns: ";
    cin >> k;

    //create a 2d array
    int **arr = new int*[n]; // dynamically allocate an array of size n
    for(int i=0; i<n; i++){
        arr[i] = new int[k];
    }



    //taking input
    for(int i=0; i<n; i++){
        for(int j=0; j<k; j++){
            cin >> arr[i][j];
        }
    }

    //taking output
    cout<<endl;
    for(int i=0; i<n; i++){
        for(int j=0; j<k; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}