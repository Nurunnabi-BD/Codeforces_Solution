#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        int border = 4 * n - 4;
        if (k > border) {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";
        vector<string> a(n, string(n, 'L'));

        for (int j = 0; j < n && k > 0; j++, k--)
            a[0][j] = 'U';

        for (int i = 1; i < n && k > 0; i++, k--)
            a[i][n - 1] = 'R';

        for (int j = n - 2; j >= 0 && k > 0; j--, k--)
            a[n - 1][j] = 'D';

        for (int i = n - 2; i > 0 && k > 0; i--, k--)
            a[i][0] = 'L';

        for (auto &row : a)
            cout << row << "\n";
    }
}

