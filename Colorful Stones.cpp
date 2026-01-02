#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    str s,t;
    cin>>s>>t;
    int ans=0;
    for(int i=0; i<t.size(); i++)
    {
        if(s[ans]==t[i])
        {
            ans++;
        }
    }
    cout<<ans+1<<endl;

}



int main()
{

    solve();
    return 0;
}
