#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n;
        ll a;
        cin >> n >> a;
        vector<ll> v(n);
        for (int i = 0; i < n; ++i) cin >> v[i];

        vector<tuple<ll, int>> e;
        for (int i = 0; i < n; ++i) {
            ll d = abs(v[i] - a);
            if (d == 0) continue;
            ll L = v[i] - (d - 1);
            ll R = v[i] + (d - 1);
            e.emplace_back(L, 0);
            e.emplace_back(R + 1, 1);
        }

        sort(e.begin(), e.end());

        ll current = 0;
        ll max_cov = 0;
        ll best_b = 0;

        auto it = e.begin();
        while (it != e.end()) {
            ll pos = get<0>(*it);
            while (it != e.end() && get<0>(*it) == pos && get<1>(*it) == 0) {
                current += 1;
                ++it;
            }
            if (current > max_cov) {
                max_cov = current;
                best_b = pos;
            }
            while (it != e.end() && get<0>(*it) == pos && get<1>(*it) == 1) {
                current -= 1;
                ++it;
            }
        }

        if (best_b < 0) best_b = 0;
        if (best_b > 2000000000LL) best_b = 2000000000LL;

        cout << best_b <<endl;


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
