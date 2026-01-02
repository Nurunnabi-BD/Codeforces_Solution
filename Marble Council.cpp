#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
const int MOD = 998244353;

void solve(){
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        vector<int> fre(n + 1, 0);
        for (int x : a) {
            fre[x]++;
        }
        int mf = 0;
        for (int i = 1; i <= n; i++) {
            mf = max(mf, fre[i]);
        }
        ll p = 1;
        for (int i = 1; i <= n; i++) {
            if (fre[i] > 0) {
                p= p * (fre[i] + 1LL) % MOD;
            }
        }
        ll sub = 0;
        bool low = false;
        for (int i = 1; i <= n; i++) {
            if (fre[i] > 0 && fre[i] < mf) {
                low = true;
                sub = (sub + fre[i] + 1LL) % MOD;
            }
        }
        if (!low) {
            sub = 1;
        }
        ll ans = (p - sub + MOD) % MOD;
        cout << ans << endl;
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
