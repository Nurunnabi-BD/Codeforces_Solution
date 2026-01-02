#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    int n;
    cin>>n;
    vector<int>arr(n*2);
    for(int i=0; i<n*2; i++)  cin>>arr[i];
    int odd=0, even=0;
    for(int i=0; i<n*2; i++)
    {
       if(arr[i]%2==0)
       {
           even++;
       }
       else{
        odd++;
       }
    }
    if(even==odd)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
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
