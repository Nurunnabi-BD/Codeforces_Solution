#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        ll n, l, r;
        cin >> n >> l >> r;
        vector<ll> a(n);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        vector<ll> pre(n + 1, 0);
        for(int i = 1; i <= n; i++) {
            pre[i] = pre[i - 1] + a[i - 1];
        }

        ll ans = LLONG_MIN;
        for(ll c = -n; c <= n; c++) {
            ll m_val = (n - c) / 2;
            ll low_m = max(0LL, -c);
            if(m_val < low_m) return;
            ll m = m_val;
            ll k = m + c;
            ll sum_large = (m == 0 ? 0 : pre[n] - pre[n - m]);
            ll sum_small = (k == 0 ? 0 : pre[k]);
            ll d = sum_large - sum_small;
            ll min_score;
            if(c > 0) {
                min_score = c * l + d;
            } else if(c < 0) {
                min_score = c * r + d;
            } else {
                min_score = d;
            }
            ans = max(ans, min_score);
        }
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
