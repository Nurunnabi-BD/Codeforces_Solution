#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, k;
    if (!(cin >> n >> k)) return 0;
    int avail = 240 - k;
    int time = 0, solved = 0;
    for (int i = 1; i <= n; ++i) {
        time += 5 * i;
        if (time > avail) break;
        solved++;
    }
    cout << solved << "\n";
    return 0;
}
