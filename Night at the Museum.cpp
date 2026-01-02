#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    string s;
    cin >> s;
    int cur = 'a', ans = 0;
    for(char c : s){
        int x = abs(cur - c);
        ans += min(x, 26 - x);
        cur = c;
    }
    cout << ans;
}



int main()
{

    solve();
    return 0;
}
