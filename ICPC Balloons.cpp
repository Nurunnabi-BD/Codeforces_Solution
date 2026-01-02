#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        set<char> solved;
        int balloons = 0;

        for (char c : s) {
            if (solved.count(c)) {
                balloons += 1;
            } else {
                balloons += 2;
                solved.insert(c);
            }
        }

        cout << balloons << "\n";
    }
    return 0;
}

