#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    vector<ll>arr(3);
    for(int i=0; i<3; i++)
    {
        cin>>arr[i];
    }
    for(int i=0; i<5; i++)
    {
        sort(arr.begin(), arr.end());
        arr[0]=arr[0]+1;
    }
    cout<<arr[0]*arr[1]*arr[2]<<endl;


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
