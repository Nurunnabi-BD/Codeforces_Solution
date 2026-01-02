#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    for(int test = 0; test < t; test++) {
        long long n;
        cin >> n;
        long long total = 0;
        long long current = n;
        while(current > 2) {
            long long fl = current / 3;
            total += fl;
            current = current - 2 * fl;
        }
        cout << total << '\n';
    }

    return 0;
}

