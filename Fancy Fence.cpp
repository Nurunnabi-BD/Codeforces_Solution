#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int a;
    if(!(cin >> a)) return;

    if (a >= 180) {
        cout << "NO"<<endl;
        return;
    }

    int d = 180 - a;

    if (360 % d != 0) {
        cout << "NO"<<endl;
        return;
    }

    int n = 360 / d;

    if (n >= 3)
        cout << "YES"<<endl;
    else
        cout << "NO"<<endl;
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }

    return 0;
}
