#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n, x;
        cin >> n >> x;

        if(n <= 2) {
            cout << 1 << endl;
        } else {
            int floor = 1 + ( (n - 2 + x - 1) / x );
            cout << floor << endl;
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
