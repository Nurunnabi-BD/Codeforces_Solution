#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        ll a, b, n;
        cin >> a >> b >> n;
        ll c = a / b;
        if (b >= a) {
            cout << 1 << endl;
        } else if (n <= c) {
            cout << 1 << endl;
        } else {
            cout << 2 << endl;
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
