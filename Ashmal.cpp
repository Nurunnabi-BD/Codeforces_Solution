#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){

    int n;
    cin >> n;

    str s = "";
    for (int i = 0; i < n; i++) {
        str a;
        cin >> a;
        if (s.empty()) {
            s = a;
        } else {
            str x = a + s;
            str y = s + a;
            s = min(x, y);
        }
    }

    cout << s << endl;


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
