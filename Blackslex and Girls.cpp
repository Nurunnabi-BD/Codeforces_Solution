#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int N = 1 << n;

        vector<int> unused(N);
        iota(unused.begin(), unused.end(), 0);

        vector<int> ans;
        int cur = N - 1; // all bits = 1

        while (!unused.empty()) {
            if (cur == 0) {
                // remaining in ascending order
                for (int x : unused) ans.push_back(x);
                break;
            }

            int best = -1, best_pc = -1;
            for (int x : unused) {
                int pc = __builtin_popcount(cur & x);
                if (pc > best_pc) {
                    best_pc = pc;
                    best = x;
                }
            }

            ans.push_back(best);
            cur &= best;

            // remove best from unused
            unused.erase(find(unused.begin(), unused.end(), best));
        }

        for (int x : ans) cout << x << " ";
        cout << "\n";
    }
    return 0;
}
