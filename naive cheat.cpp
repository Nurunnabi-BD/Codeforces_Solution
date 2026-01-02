#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    ll n;
    cin>>n;
    if (n == 0) {
        cout << 1 << endl;
        return;
    }

    int cycle[] = {6, 8, 4, 2};
    cout << cycle[n % 4] << endl;
}



int main()
{

    solve();
    return 0;
}
