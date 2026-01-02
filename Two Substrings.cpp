#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve() {
    string s;
    cin >> s;

    int posAB = s.find("AB");
    if (posAB != string::npos) {
        if (s.find("BA", posAB + 2) != string::npos) {
            cout << "YES\n";
            return;
        }
    }

    int posBA = s.find("BA");
    if (posBA != string::npos) {
        if (s.find("AB", posBA + 2) != string::npos) {
            cout << "YES\n";
            return;
        }
    }

    cout << "NO\n";
}



int main()
{

    solve();
    return 0;
}
