#include<bits/stdc++.h>
using ll = long long;
using namespace std;
int main()
{
    ll x;
    cin>>x;
    int count;
    while(x>0)
    {
        if(x%2!=0)
        {
            count++;
        }
        x/=2;
    }
    cout<<count<<endl;


    return 0;
}
