#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    sort(s.begin(), s.end());

    bool first = true;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] != '+') {
            if (!first) cout << "+";
            cout << s[i];
            first = false;
        }
    }

    return 0;
}