#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        if (x != y) {
            cout << "Happy Alex" << endl;
            return;
        }
    }
    cout << "Poor Alex" << endl;
}

int main() {
    solve();
    return 0;
}
