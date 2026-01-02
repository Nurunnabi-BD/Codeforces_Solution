#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        string x;
        cin >> x;

        int mn = 9;
        for (char c : x) {
            mn = min(mn, c - '0');
        }

        cout << mn <<endl;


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
