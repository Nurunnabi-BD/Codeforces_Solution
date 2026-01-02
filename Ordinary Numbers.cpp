#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        str n;
        cin >> n;
        int len = n.size();
        int ans = 9 * (len - 1);

        for(int d = 1; d <= 9; d++) {
            str s(len, char('0' + d));
            if(s <= n) ans++;
        }

        cout << ans << '\n';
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
