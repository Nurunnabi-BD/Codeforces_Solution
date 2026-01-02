#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        str s;
        cin >> s;
        bool ok = false;
        for (int i = 1; i < (int)s.length(); i++) {
            if (s[i] != s[0]) {
                swap(s[i], s[0]);
                ok = true;
                break;
            }
        }
        if (!ok) {
            cout << "NO"<<endl;
            return;
        }
        cout << "YES"<<endl;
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
