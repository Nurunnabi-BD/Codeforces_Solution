#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    for (int test = 0; test < t; ++test) {
        int n;
        cin >> n;
        vector<int> A(n);
        for (int i = 0; i < n; ++i) {
            cin >> A[i];
        }
        vector<int> freq(102, 0);
        for (int a : A) {
            if (a >= 0 && a <= 101) {
                freq[a]++;
            }
        }
        int mex = 0;
        while (freq[mex] > 0) {
            mex++;
        }
        cout << mex << endl;
    }
    return 0;
}

