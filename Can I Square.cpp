#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n;
    cin>>n;
    ll ans=0;
    vector<ll>arr(n);
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
        ans+=arr[i];

    }
    ll r=sqrt(ans);
    if(r*r==ans)
    {
        cout << "YES"<<endl;
    }
    else
    {
        cout << "NO" <<endl;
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
