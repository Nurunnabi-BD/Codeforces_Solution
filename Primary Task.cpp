#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        str s;
        cin >> s;
        if (s.size() < 3) {
            cout << "NO"<<endl;
            return;
        }

        if (s[0] != '1' || s[1] != '0') {
            cout << "NO"<<endl;
            return;
        }

        str x = s.substr(2);

        if (x[0] == '0') {
            cout << "NO"<<endl;
            return;
        }

        int exponent = stoi(x);
        if (exponent >= 2) {
            cout << "YES"<<endl;
        } else {
            cout << "NO"<<endl;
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
