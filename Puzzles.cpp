#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> f(m);

    for (int i = 0; i < m; i++) cin >> f[i];

    sort(f.begin(), f.end());

    int min_diff = INT_MAX;

    for (int i = 0; i + n - 1 < m; i++) {
        int diff = f[i + n - 1] - f[i];
        min_diff = min(min_diff, diff);
    }

    cout << min_diff;
    return 0;
}

