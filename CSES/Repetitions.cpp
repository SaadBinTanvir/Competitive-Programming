#include <bits/stdc++.h>/*this solution is not accurate, this doesn't pass many testcases I've to think about this*/
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    int best = 1, cur = 1;
    for (int i = 1; i < static_cast<int>(s.size()); ++i) {
        if (s[i] == s[i - 1]) {
            ++cur;
            if (cur > best) best = cur;
        } else {
            cur = 1;
        }
    }

    cout << best << '\n';
    return 0;
}
