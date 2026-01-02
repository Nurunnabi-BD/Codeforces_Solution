#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        ll l, r;
        cin >> l >> r;
        if (2*l <= r) {
            cout << l << " " << 2*l << endl;
        } else {
            cout << -1 << " " << -1 << endl;
        }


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
