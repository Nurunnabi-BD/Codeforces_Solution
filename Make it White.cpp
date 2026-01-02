#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n;
    cin>>n;
    str s;
    cin>>s;
    int f;
    int l;
    for(int i=0; i<n; i++ )
    {
        if(s[i]=='B')
        {
            f=i+1;
            break;
        }
    }
    for(int j=n-1; 0<=j; j--)
    {
        if(s[j]=='B')
        {
            l=j+2;
            break;
        }
    }
    cout<<l-f<<endl;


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
