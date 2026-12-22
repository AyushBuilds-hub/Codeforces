#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;

    int curr = 0;
    int max = 0;
    int a[n];
    int b[n];

    for (int i = 0; i<n; i++) {
        cin >> a[i];
        cin >> b[i];

        curr = curr -(a[i]) +(b[i]);

        if (curr > max) {
            max = curr;
        }
    }
    cout << max;
    return 0;
}