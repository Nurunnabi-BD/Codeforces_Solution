#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        string s;
        cin >> n >> s;

        if (n != 5) {
            cout << "NO\n";
            continue;
        }

        string name = "Timur";
        sort(s.begin(), s.end());
        sort(name.begin(), name.end());

        if (s == name)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
