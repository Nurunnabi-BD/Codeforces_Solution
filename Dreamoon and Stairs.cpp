#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
int n, m;
    cin >> n >> m;
    int minMove = (n + 1) / 2;

    for (int i= minMove; i <= n; i++) {
        if (i % m == 0) {
            cout << i << endl;
            return ;
        }
    }

    cout << -1 << endl;
    return ;


}



int main()
{

    solve();
    return 0;
}
