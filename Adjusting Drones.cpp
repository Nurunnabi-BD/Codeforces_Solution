#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
        map<int, int> freq;
        set<int> active;
        for(int i = 0; i < n; i++) {
            freq[a[i]]++;
            if(freq[a[i]] > k) active.insert(a[i]);
        }
        int result = 0;
        while(!active.empty()) {
            int e = *active.begin();
            active.erase(active.begin());
            if(freq[e] <= k) break;
            int excess = freq[e] - 1;
            freq[e] = 1;
            freq[e + 1] += excess;
            if(freq[e + 1] > k) active.insert(e + 1);
            result++;
        }
        cout << result << endl;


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
