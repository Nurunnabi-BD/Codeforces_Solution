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

        sort(a.begin(), a.end());

        vector<int> freq;
        for (int i = 0; i < n; ) {
            int j = i;
            while (j < n && a[j] == a[i]) j++;
            freq.push_back(j - i);
            i = j;
        }

        if (freq.size() > 2) {
            cout << "NO"<<endl;
        }
        else if (freq.size() == 1) {
            cout << "YES"<<endl;
        }
        else {
            if (abs(freq[0] - freq[1]) <= 1)
                cout << "YES"<<endl;
            else
                cout << "NO"<<endl;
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
