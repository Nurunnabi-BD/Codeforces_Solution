#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    str s,ans;
    cin>>s;
    for(int i=s.size(); i>=0; i--)
    {
        if(s[i]=='p')
        {
            ans.push_back('q');
        }else if(s[i]=='q')
        {
            ans.push_back('p');
        }else if(s[i]=='w')
        {
            ans.push_back('w');
        }
    }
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
