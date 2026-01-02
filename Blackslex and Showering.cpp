#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    if (n <= 2) {
        cout << 0 << endl;
        return;
    }

    ll S = 0;
    for(int i = 0; i < n - 1; i++)
    {
        S += llabs(a[i] - a[i + 1]);
    }
    ll ans = S;
    ans = min(ans, S - llabs(a[0] - a[1]));
    ans = min(ans, S - llabs(a[n - 2] - a[n - 1]));
    for (int k = 1; k <= n - 2; k++) {
        ll cur = S - llabs(a[k - 1] - a[k]) - llabs(a[k] - a[k + 1]) + llabs(a[k - 1] - a[k + 1]);
        ans = min(ans, cur);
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
