#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    vector<ll>a(3);
    for(int i=0; i<3; i++) cin>>a[i];
    sort(a.begin(),a.end());
    if(a[1]!=a[2])
    {
        cout<<"NO"<<endl;
    }else{
        cout<< "YES"<<endl;
        cout<<a[0]<<" "<<a[0]<<" "<<a[2]<<endl;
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
