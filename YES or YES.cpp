#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    str s;
    cin >> s;

    int y = 0;
    for (char c : s) {
        if (c == 'Y')
        {
            y++;
        }
    }

    if (y >= 2)
        cout << "NO"<<endl;
    else
        cout << "YES"<<endl;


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
