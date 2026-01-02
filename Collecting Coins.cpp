#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    ll a,b,c,n;
    cin>>a>>b>>c>>n;
    ll m = max(a, max(b,c));
    ll need = 3*m - (a+b+c);
    if(n >= need && (n - need) % 3 == 0)
    {
        cout<< "YES"<<endl;
    }
    else
    {
        cout<< "NO"<<endl;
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
