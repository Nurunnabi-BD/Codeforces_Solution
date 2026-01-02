#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int MAX_A = 200000;
    vector<vector<int>> divs(MAX_A + 1);
    for (int i = 1; i <= MAX_A; ++i) {
        for (int j = i; j <= MAX_A; j += i) {
            divs[j].push_back(i);
        }
    }

    int t;
    cin >> t;
    for (int test = 0; test < t; ++test) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        vector<int> dummy(n);
        for (int i = 0; i < n; ++i) {
            cin >> dummy[i]; // b_i are all 1, ignore
        }

        vector<int> has_div(MAX_A + 1, 0);
        for (int i = 0; i < n; ++i) {
            for (int d : divs[a[i]]) {
                has_div[d]++;
            }
        }

        bool has_pair = false;
        for (int d = 2; d <= MAX_A; ++d) {
            if (has_div[d] >= 2) {
                has_pair = true;
                break;
            }
        }

        if (has_pair) {
            cout << 0 << '\n';
            continue;
        }

        bool can_one = false;
        for (int i = 0; i < n; ++i) {
            for (int d : divs[a[i] + 1]) {
                int count = has_div[d];
                if (a[i] % d == 0) count--;
                if (count >= 1) {
                    can_one = true;
                    break;
                }
            }
            if (can_one) break;
        }

        if (can_one) {
            cout << 1 << '\n';
        } else {
            cout << 2 << '\n';
        }
    }
    return 0;
}

