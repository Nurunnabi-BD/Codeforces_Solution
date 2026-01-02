#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for(int i = 0; i < n; i++) cin >> arr[i];

    if(n < 3) {
        cout << -1 << endl;
        return;
    }

    map<int,int> freq;

    for(int x : arr) {
        freq[x]++;
        if(freq[x] == 3) {
            cout << x << endl;
            return;
        }
    }

    cout << -1 << endl;
}

int main() {
    int t;
    cin >> t;
    while(t--) solve();
}
