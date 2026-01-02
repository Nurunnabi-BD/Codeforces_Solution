#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    ll n, a, b;
    cin >> n >> a >> b;

    ll ans = 0;

    if(b < 2*a){
        ans = (n/2) * b + (n%2) * a;
    }
    else {
        ans = n * a;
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
