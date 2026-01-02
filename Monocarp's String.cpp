#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    for (int test = 0; test < t; ++test) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int total_a = 0, total_b = 0;
        for (char c : s) {
            if (c == 'a') ++total_a;
            else ++total_b;
        }
        int delta = total_b - total_a;
        if (delta == 0) {
            cout << 0 << '\n';
            continue;
        }
        map<int, int> mp;
        mp[0] = 0;
        int cur = 0;
        int minl = n;
        for (int j = 1; j <= n; ++j) {
            if (s[j - 1] == 'b') cur += 1;
            else cur -= 1;
            int targ = cur - delta;
            if (mp.count(targ)) {
                int i = mp[targ];
                minl = min(minl, j - i);
            }
            if (mp.count(cur) == 0 || j > mp[cur]) {
                mp[cur] = j;
            }
        }
        if (minl == n) {
            cout << -1 << '\n';
        } else {
            cout << minl << '\n';
        }
    }
    return 0;
}
