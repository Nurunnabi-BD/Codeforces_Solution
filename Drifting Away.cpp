
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    string s;
        cin >> s;
        int n = s.size();

        vector<vector<int>> ans(n);
        for (int i = 0; i < n; ++i) {
            if (s[i] == '<' && i > 0) {
                ans[i].push_back(i - 1);
            } else if (s[i] == '>' && i < n - 1) {
                ans[i].push_back(i + 1);
            } else if (s[i] == '*') {
                if (i > 0) ans[i].push_back(i - 1);
                if (i < n - 1) ans[i].push_back(i + 1);
            }
        }

        vector<int> indeg(n, 0);
        for (int i = 0; i < n; ++i) {
            for (int j : ans[i]) {
                indeg[j]++;
            }
        }

        queue<int> q;
        for (int i = 0; i < n; ++i) {
            if (indeg[i] == 0) q.push(i);
        }

        vector<int> topo;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            topo.push_back(u);
            for (int v : ans[u]) {
                indeg[v]--;
                if (indeg[v] == 0) q.push(v);
            }
        }

        if (topo.size() < n) {
            cout << -1 << endl;
            return;
        }

        vector<int> dp(n, 0);
        for (int i = topo.size() - 1; i >= 0; --i) {
            int u = topo[i];
            if (ans[u].empty()) {
                dp[u] = 1;
            } else {
                int mx = 0;
                for (int v : ans[u]) {
                    mx = max(mx, dp[v]);
                }
                dp[u] = 1 + mx;
            }
        }

        int a = 0;
        for (int x : dp) a = max(a, x);
        cout << a << endl;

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
