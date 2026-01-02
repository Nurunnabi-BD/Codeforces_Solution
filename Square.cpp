#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    vector<ll>x(4);
    vector<ll>y(4);
    for(int i=0; i<4; i++) {
        cin>>x[i]>>y[i];
    }
    ll side=max(abs(x[1]-x[0]),abs(y[1]-y[0]));
    ll ans=pow(side,2);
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
