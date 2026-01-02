#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    ll n,x;
    cin>>n>>x;
    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (x % i == 0) {
            int j = x / i;
            if (j <= n) {
                count++;
            }
        }
    }

    cout << count << endl;
}



int main()
{

    solve();
    return 0;
}
