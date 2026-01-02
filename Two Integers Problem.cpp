#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        long long d = llabs(a - b);
        long long moves = d / 10 + (d % 10 ? 1 : 0);
        cout << moves << '\n';
    }
    return 0;
}
