#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n;
    cin >> n;

    ll sum = 0;
    for (int i = 0; i < n - 1; i++) {
        ll x;
        cin >> x;
        sum += x;
    }

    cout << -sum << endl;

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
