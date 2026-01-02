#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n;
        cin >> n;
        for(int i = 0; i < n; i++) {
            for(int rep = 0; rep < 2; rep++) {
                for(int j = 0; j < n; j++) {
                    char c = ((i + j) % 2 == 0 ? '#' : '.');
                    cout << c << c;
                }
                cout << endl;
            }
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
