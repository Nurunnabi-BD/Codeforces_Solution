#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int cnt2 = 0;
        for (int x : a) {
            if (x == 2) cnt2++;
        }

        if (cnt2 % 2 != 0) {
            cout << -1 << endl;
            return;
        }

        int need = cnt2 / 2;
        int cur = 0;
        for (int i = 0; i < n - 1; i++) {
            if (a[i] == 2) cur++;
            if (cur == need) {
                cout << i + 1 << endl;
                break;
            }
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
