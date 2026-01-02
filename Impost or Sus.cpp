#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        str r;
        cin >> r;
        int n = r.size();
        vector<int> au(n + 1, 0);
        for(int i = 1; i <= n; i++) {
            au[i] = au[i - 1] + (r[i - 1] == 'u');
        }
        vector<int> d(n + 1, 0);
        d[1] = (r[0] != 's');
        if(n >= 2) d[2] = d[1] + (r[1] != 's');
        for(int i = 3; i <= n; i++) {
            int op1 = d[i - 1] + (r[i - 1] != 's');
            int op2 = d[i - 2] + (au[i - 1] - au[i - 2]) - (r[i - 2] == 'u') + (r[i - 1] != 's');
            d[i] = min(op1, op2);
        }
        cout << d[n] << endl;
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
