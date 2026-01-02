#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

const ll N = 1000000000000LL;

ll fr(ll M, ll x, ll y, ll k) {
    ll remain = M;
    for (ll i = 0; i < x; i++) {
        remain -= remain / y;
        if (remain < k) break;
    }
    return remain;
}

void solve(){
        ll x, y, k;
        cin >> x >> y >> k;

        if (fr(N, x, y, k) < k) {
            cout << -1 << "\n";
            return;
        }

        ll low = 1, high = 1000000000000000000LL, ans = -1;
        while (low <= high) {
            ll mid = low + (high - low) / 2;
            if (fr(mid, x, y, k) >= k) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        cout << ans <<endl;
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
