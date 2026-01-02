#include <bits/stdc++.h>
using namespace std;

int main() {
    int x1, x2, x3;
    if (!(cin >> x1 >> x2 >> x3)) return 0;
    int mn = min(x1, min(x2, x3));
    int mx = max(x1, max(x2, x3));
    cout << (mx - mn) << '\n';
    return 0;
}
