#include <iostream>
using namespace std;
#define MIN(a,b) (((a)<(b))?(a):(b))
#define MAX(a,b) (((a)>(b))?(a):(b))
int main() {
    int x = 5, y = 10;
    cout << "Minimum: " << MIN(x,y) << endl;
    cout << "Maximum: " << MAX(x,y) << endl;
    return 0;
}