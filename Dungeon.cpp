#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin >> T;
    for (int t = 0; t < T; ++t)
    {
        int n, m;
        cin >> n >> m;
        vector<long long> a(n);
        for (auto &x : a) cin >> x;
        vector<long long> b(m), c(m);
        for (auto &x : b) cin >> x;
        for (auto &x : c) cin >> x;
        vector<pair<long long, long long>> up;
        vector<long long> cm;
        for (int i = 0; i < m; ++i)
        {
            if (c[i] > 0)
            {
                up.emplace_back(b[i], c[i]);
            }
            else
            {
                cm.push_back(b[i]);
            }
        }
        sort(up.begin(), up.end());
        sort(cm.begin(), cm.end());
        multiset<long long> swords;
        for (auto x : a) swords.insert(x);
        int ans = 0;
        for (auto &[bi, ci] : up)
        {
            auto it = swords.lower_bound(bi);
            if (it != swords.end())
            {
                long long x = *it;
                swords.erase(it);
                ++ans;
                long long newd = max(x, ci);
                swords.insert(newd);
            }
        }

        for (auto bi : cm)
        {
            auto it = swords.lower_bound(bi);
            if (it != swords.end())
            {
                swords.erase(it);
                ++ans;
            }
        }

        cout << ans << endl;
    }
    return 0;
}
