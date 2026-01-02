#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    for (int k = 0; k < t; ++k) {
        int n;
        cin >> n;
        vector<long long> a(n + 1);
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        vector<long long> m(n + 1);
        m[1] = a[1];
        for (int i = 2; i <= n; ++i) {
            m[i] = max(m[i - 1], a[i]);
        }
        vector<long long> b = a;
        long long cost = 0;
        for (int i = 1; i < n; ++i) {
            if (i % 2 == 1) {
                if (b[i] < b[i + 1]) continue;
                if (b[i] < m[i + 1]) {
                    b[i + 1] = m[i + 1];
                } else {
                    long long ne = m[i + 1] - 1;
                    cost += b[i] - ne;
                    b[i] = ne;
                }
            } else {
                if (b[i] > b[i + 1]) continue;
                if (m[i] > b[i + 1]) {
                    b[i] = m[i];
                } else {
                    long long ne = m[i] - 1;
                    cost += b[i + 1] - ne;
                    b[i + 1] = ne;
                }
            }
        }
        cout << cost << endl;
    }
    return 0;
}
