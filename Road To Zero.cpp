#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        ll x, y, a, b;
        cin >> x >> y >> a >> b;

        ll mn = min(x, y);
        ll mx = max(x, y);

        ll ans;
        if (b < 2 * a) {
            ans = mn * b + (mx - mn) * a;
        } else {
            ans = (x + y) * a;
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
