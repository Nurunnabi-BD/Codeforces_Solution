#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n;
    cin>>n;
    vector<ll>arr(n);
    for(int i=0; i<n; i++) cin>>arr[i];
    int max=arr[0];
    int min=arr[0];
    for(int i=0; i<n; i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
        if(min>arr[i])
        {
            min=arr[i];
        }
    }
    cout<<max-min<<endl;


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
