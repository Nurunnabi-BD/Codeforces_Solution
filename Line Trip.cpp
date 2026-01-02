#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n;
        int x;
        cin >> n >> x;

        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        int maxGap = max(a[0], x - a[n - 1]);

        for (int i = 1; i < n; i++) {
            maxGap = max(maxGap, a[i] - a[i - 1]);
        }

        maxGap = max(maxGap, 2 * (x - a[n - 1]));

        cout << maxGap <<endl;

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
