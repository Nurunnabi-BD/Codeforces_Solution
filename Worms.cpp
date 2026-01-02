#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    int n;
    cin >> n;
    vector<ll> prefix(n);
    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        if (i == 0)
            prefix[i] = x;
        else
            prefix[i] = prefix[i - 1] + x;
    }

    int m;
    cin >> m;

    while (m--) {
        ll q;
        cin >> q;
        int pile = lower_bound(prefix.begin(), prefix.end(), q) - prefix.begin();
        cout << pile + 1 << "\n";
    }


}



int main()
{

    solve();
    return 0;
}
