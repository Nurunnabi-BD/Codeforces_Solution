#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n, x, y;
        str s;
        cin >> n >> x >> y >> s;

        int k = 0;
        for (char c : s)
        {
            if (c == '8') ++k;
        }

        ll temp = max(abs(x), abs(y));
        ll flag = abs(x) + abs(y);
        ll result = max(temp, flag - k);

        if (n >= result)
        {
            cout << "YES"<<endl;
        }
        else
        {
            cout << "NO"<<endl;
        }

}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }

    return 0;
}
