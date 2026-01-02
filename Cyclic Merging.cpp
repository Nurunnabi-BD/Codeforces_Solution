#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n;
        cin >> n;
        vector<ll> a(n);
        ll mx = 0;
        for(int i=0;i<n;i++){
            cin >> a[i];
            mx = max(mx, a[i]);
        }
        ll sum= 0;
        for(int i=0;i<n;i++){
            int j = (i+1)%n;
            sum+=max(a[i], a[j]);
        }
        cout << (sum - mx) << endl;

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
