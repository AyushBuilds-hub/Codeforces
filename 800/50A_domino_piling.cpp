// m*N number of square on the board
// domino pieces of 2*1 squares
#include <iostream>
using namespace std;
int main() {
    int M;
    int N;
    cin >> M >> N;
    int ans;
    ans = (M*N) / 2;
    cout << ans;
}