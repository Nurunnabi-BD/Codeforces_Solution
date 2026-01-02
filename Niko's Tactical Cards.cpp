#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n;
    cin>>n;
    vector<int>red(n);
    vector<int>blue(n);
    for(int i=0; i<n; i++) cin>>red[i];
    for(int i=0; i<n; i++) cin>>blue[i];
    int k=0;
    int ans;
    for(int i=0; i<n; i++)
    {
        ans=min(red[i],blue[i]);
        if(ans==red[i])
        {
            k+=k-red[i];
        }
        else if(ans==blue[i])
        {
            k+=blue[i]-k;
        }
    }
    cout<<k<<endl;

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
