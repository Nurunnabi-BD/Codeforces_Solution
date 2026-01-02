#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        vector<int> cnt(n + 1);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            cnt[a[i]]++;
        }

        int ans = 1;
        for (int g = n; g >= 2; g--) {
            long long need = 0;
            for (int x = 1; x <= n; x++) {
                if (cnt[x] > 0 && x % g != 0) {
                    if (x < 2 * g) {
                        need += cnt[x];
                    }
                }
            }
            if (need <= k) {
                ans = g;
                break;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
