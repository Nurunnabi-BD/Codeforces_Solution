#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n;
        cin >> n;
        int even_count = 0, odd_count = 0;
        for(int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if(x % 2 == 0) even_count++;
            else odd_count++;
        }
        if(even_count > 0 && odd_count > 0) {
            cout << "YES"<<endl;
        } else if(odd_count == n && n % 2 == 1) {
            cout << "YES"<<endl;
        } else {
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
