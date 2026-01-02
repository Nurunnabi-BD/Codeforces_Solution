#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    ll n,m;
    cin>>n>>m;
    int ans=0;
    for(int i=0; i<1000; i++)
    {
        for(int j=0; j<1000; j++)
        {
            if(i*i+j==n && i+j*j==m)
            {
                ans++;
            }
        }
    }
    cout<<ans<<endl;

}



int main()
{

    solve();
    return 0;
}
