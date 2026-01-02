#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<long long>arr(n);
        long long mn=INT_MAX, mx=INT_MIN;
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
            mn=min(mn,arr[i]);
            mx=max(mx,arr[i]);
        }
        long long x;
        cin>>x;
        if(mn <= x && x <= mx) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }


    return 0;
}
