#include <iostream>
using namespace std;
#define num 10,20,30
int main() {
    int arr[] = {num};
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}