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
        vector<long long> b(n);
        for (int i = 0; i < n; ++i) {
            cin >> b[i];
        }
        vector<int> a(n + 1);
        int next_val = 1;
        for (int i = 1; i <= n; ++i) {
            long long d;
            if (i == 1) {
                d = b[0];
            } else {
                d = b[i - 1] - b[i - 2];
            }
            int p = i - (int)d;
            if (p <= 0) {
                a[i] = next_val++;
            } else {
                a[i] = a[p];
            }
        }
        for (int i = 1; i <= n; ++i) {
            if (i > 1) cout << " ";
            cout << a[i];
        }
        cout << "\n";
    }
    return 0;
}
