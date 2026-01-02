#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        ll a, b, n;
        cin >> a >> b >> n;

        int count = 0;
        while (a <= n && b <= n) {
            if (a < b)
                a += b;
            else
                b += a;
            count++;
        }
        cout << count << endl;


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
