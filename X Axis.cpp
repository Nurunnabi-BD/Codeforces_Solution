#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    vector<int>x(3);
    for(int i=0; i<3; i++)  cin>>x[i];
    sort(x.begin(), x.end());
    int m=x[1];
    int ans=abs(x[0]-m)+abs(x[1]-m)+abs(x[2]-m);
    cout<<ans<<endl;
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
