#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n,k;
    cin>>n>>k;
    vector<ll>arr(n);
    for(int i=0; i<n; i++) cin>>arr[i];
    ll ans=0, gold=0;
    for(int i=0; i<n; i++)
    {
        if(arr[i]>=k)
        {
            gold+=arr[i];
        }
        if(arr[i]==0)
        {
            if(gold>0)
            {
                gold--;
                ans++;
            }
        }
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
