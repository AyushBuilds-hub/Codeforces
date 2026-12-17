#include <iostream>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    int ctr = 0;

    while(a <= b ) {
        a = 3 * a;
        b = 2 * b;
        ctr++;
    }

    cout << ctr;

    return 0;
}