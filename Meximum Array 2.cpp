#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n, k, q;
        cin >> n >> k >> q;
        vector<bool> in_min(n+1, false);
        vector<bool> in_mex(n+1, false);
        vector<tuple<int,int,int>> constraints;
        for(int i=0; i<q; i++) {
            int c, l, r;
            cin >> c >> l >> r;
            constraints.emplace_back(c, l, r);
            if(c == 1) {
                for(int j=l; j<=r; j++) in_min[j] = true;
            } else {
                for(int j=l; j<=r; j++) in_mex[j] = true;
            }
        }
        vector<int> a(n+1, k+1);
        // Handle min constraints
        for(auto [c, l, r] : constraints) {
            if(c == 1) {
                for(int i=l; i<=r; i++) {
                    if(!in_mex[i]) {
                        a[i] = k;
                        break;
                    }
                }
            }
        }
        // Handle mex constraints
        for(auto [c, l, r] : constraints) {
            if(c == 2) {
                set<int> present;
                vector<int> avail;
                for(int i=l; i<=r; i++) {
                    if(!in_min[i]) {
                        if(a[i] < k) present.insert(a[i]);
                        if(a[i] == k+1) avail.push_back(i);
                    }
                }
                vector<int> missing;
                for(int j=0; j<k; j++) {
                    if(present.find(j) == present.end()) missing.push_back(j);
                }
                for(size_t j=0; j<missing.size() && j<avail.size(); j++) {
                    a[avail[j]] = missing[j];
                }
            }
        }
        for(int i=1; i<=n; i++) {
            if(i > 1) cout << " ";
            cout << a[i];
        }
        cout << endl;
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
