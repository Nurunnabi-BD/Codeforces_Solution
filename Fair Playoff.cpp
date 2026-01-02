#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(((a>c&&a>d) && (b>c && b>d)) || (c>a&&c>b) && (d>a && d>b) )
    {
        cout<< "NO"<<endl;
    }else{
        cout<< "YES"<<endl;
    }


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
