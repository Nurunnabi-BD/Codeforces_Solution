#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n;
    cin>>n;
    vector<int>a(n);
    vector<int>b(n);
    int ans=INT_MIN;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        cin>>b[i];
    }
    int r;
    for(int i=0; i<n; i++)
    {
        if(a[i]<=10)
        {
            ans=max(ans,b[i]);
            if(b[i]==ans)
            {
                r=i;
            }
        }
    }
    cout<<r+1<<endl;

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
