#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        ll a, b, c;
        cin >> a >> b >> c;
        bool ok = false;
        ll x = 2 * b - c;
        if (x > 0 && x % a == 0) {
            ok = true;
        }
        if ((a + c) % 2 == 0) {
            ll y = (a + c) / 2;
            if (y > 0 && y % b == 0) {
                ok = true;
            }
        }
        ll z = 2 * b - a;
        if (z > 0 && z % c == 0) {
            ok = true;
        }

        cout << (ok ? "YES\n" : "NO\n");
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }

    return 0;
}
