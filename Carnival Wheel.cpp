#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    ll l,a,b;
    cin>>l>>a>>b;
    ll ans=0,i=1;
    for(ll i = 1; i <= l; i++){
        ans = max(ans, (a + i * b) % l);
    }
    cout<<ans<<endl;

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
