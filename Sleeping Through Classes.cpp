#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n,k;
    cin>>n>>k;
    str s;
    cin>>s;
    int ans=0;
    int skip=0;
    for(int i=1; i<=n; i++)
    {
        if(s[i-1]=='1')
        {
            skip=i+k;
        }
        else{
            if(i>skip)
            {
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
