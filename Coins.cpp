#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        ll n, k;
        cin >> n >> k;
        if(n % 2 == 0){
            cout << "YES"<<endl;
        } else {
            if((k % 2 == 1) && (n >= k)) cout << "YES"<<endl;
            else cout << "NO"<<endl;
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
