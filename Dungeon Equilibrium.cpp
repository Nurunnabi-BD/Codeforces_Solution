#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
        int n;
        cin >> n;
        vector<int> arr(101, 0);
        for(int i=0; i<n; i++) {
            int a;
            cin >> a;
            arr[a]++;
        }
        int del = 0;
        for(int x=0; x<=100; x++) {
            if(x == 0 || arr[x] < x) {
                del += arr[x];
            } else {
                del += arr[x] - x;
            }
        }
        cout << del << endl;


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
