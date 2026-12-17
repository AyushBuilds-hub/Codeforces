
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    if (s.length() != t.length()) {
        cout << "NO";
        return 0;
    }

    bool flag = true;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] != t[s.length() - 1 - i]) {
            flag = false;
            break;
        }
    }

    cout << (flag ? "YES" : "NO");

    return 0;
}
