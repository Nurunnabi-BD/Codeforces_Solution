#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    int n, m;
    cin >> n >> m;

    bool ans = false;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            char c;
            cin >> c;
            if(c == 'C' || c == 'M' || c == 'Y') {
                ans = true;
            }
        }
    }

    if(ans) cout << "#Color"<<endl;
    else cout << "#Black&White"<<endl;
}

int main()
{

    solve();
    return 0;
}
