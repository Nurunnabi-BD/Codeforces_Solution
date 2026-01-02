#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    int n,m;
    cin>>n>>m;
    int ans=1;
    int mx=0;
    for(int i=0; i<n; i++)
    {
        int a;
        cin >> a;

        int turns = (a + m - 1) / m;

        if (turns >= mx) {
            mx = turns;
            ans = i;
        }
    }
    cout << ans+1 << endl;
}



int main()
{

    solve();
    return 0;
}
