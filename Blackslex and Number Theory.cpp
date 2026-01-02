#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    ll n;
    cin>>n;
    vector<ll>a(n);
    ll m=INT_MAX;
    for(int i=0; i<n; i++){
        cin>>a[i];
        m=min(m,a[i]);
    }
    bool s=true;
    for(int i=0; i<n; i++)
    {
        if(a[i]!=a[0])
        {
            s=false;
            break;
        }
    }
    if(s)
    {
        cout<<0<<endl;
        return;
    }
    ll md=INT_MAX;
    for(int i=0; i<n; i++){
        if(a[i]!=m)
        {
            md=min(md,a[i]-m);
        }
    }
    ll ans=max(m,md);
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
