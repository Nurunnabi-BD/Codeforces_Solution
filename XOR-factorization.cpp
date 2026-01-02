#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    ll n,k;
    cin>>n>>k;
    if(k%2==0)
    {
        int l=k-1;
        for(int i=0; i<l; i++)
        {
            cout<<n<<" ";
        }
        cout<<0<<endl;
    }
    else{
        for(int i=0; i<k; i++)
        {
            cout<<n<< " ";
        }
        cout<<endl;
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
