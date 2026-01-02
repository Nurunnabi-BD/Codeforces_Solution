#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        set<int> s(a.begin(), a.end());
        int u = s.size();

        int ans = (n - u) % 2 == 0 ? u : u - 1;
        cout << ans << "\n";
    }
    return 0;
}

