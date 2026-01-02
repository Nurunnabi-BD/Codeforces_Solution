#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    ll n,m;
    str s;
    cin>>n>>m>>s;
    int a=0,b=0,c=0,d=0,e=0,f=0,g=0;
    for(int i=0; i<n; i++)
    {
        if(s[i]=='A')
        {
            a++;
        }
        else if(s[i]=='B')
        {
            b++;
        }
        else if(s[i]=='C')
        {
            c++;
        }
        else if(s[i]=='D')
        {
            d++;
        }
        else if(s[i]=='E')
        {
            e++;
        }
        else if(s[i]=='F')
        {
            f++;
        }
        else if(s[i]=='G')
        {
            g++;
        }
    }
    int ans=0;
    if(a<m)
    {
        ans+=m-a;
    }
    if(b<m)
    {
        ans+=m-b;
    }
    if(c<m)
    {
        ans+=m-c;
    }
    if(d<m)
    {
        ans+=m-d;
    }
    if(e<m)
    {
        ans+=m-e;
    }
    if(f<m)
    {
        ans+=m-f;
    }
    if(g<m)
    {
        ans+=m-g;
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
