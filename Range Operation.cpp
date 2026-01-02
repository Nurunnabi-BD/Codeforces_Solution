#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n;
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];
        vector<ll> pre(n + 1, 0);
        for (int i = 1; i <= n; ++i) {
            pre[i] = pre[i - 1] + a[i - 1];
        }
        ll sum = pre[n];
        ll max_increase = INT_MIN;
        ll cmf = INT_MIN;
        for (int l = 1; l <= n; ++l) {
            ll f = -1LL * l * l + l + pre[l - 1];
            cmf = max(cmf, f);
            ll r = l;
            ll increase = 1LL * r * r + r + cmf - pre[r];
            max_increase = max(max_increase, increase);
        }
        ll ans = sum + max(0LL, max_increase);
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
