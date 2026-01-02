#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    int n;
    cin>>n;
    if(n%2!=0)
    {
        cout<<-1<<endl;
        return;
    }
    for(int i=1; i<=n; i+=2)
    {
        cout<<i+1<<" "<<i<<" ";
    }
    cout<<endl;


}



int main()
{

    solve();
    return 0;
}
