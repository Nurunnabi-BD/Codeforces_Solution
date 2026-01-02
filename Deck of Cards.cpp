#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    for (int test = 0; test < t; ++test) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        int A = 0, B = 0, C = 0;
        for (char ch : s) {
            if (ch == '0') ++A;
            else if (ch == '1') ++B;
            else ++C;
        }
        string res(n, '-');
        int min_start = A + 1;
        int max_end = n - B;
        int inter_start = A + C + 1;
        int inter_end = n - B - C;
        bool segments_nonempty = (min_start <= n - B - C);
        if (segments_nonempty) {
            for (int i = min_start - 1; i <= max_end - 1; ++i) {
                res[i] = '?';
            }
            if (inter_start <= inter_end) {
                for (int i = inter_start - 1; i <= inter_end - 1; ++i) {
                    res[i] = '+';
                }
            }
        }
        cout << res << '\n';
    }
    return 0;
}

