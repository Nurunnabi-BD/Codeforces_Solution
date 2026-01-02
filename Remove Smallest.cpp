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
        vector<int>arr(n);
        for(int i=0; i<n; i++) cin>>arr[i];
        sort(arr.begin(),arr.end());
        bool ans = true;
        for (int i = 0; i + 1 < n; i++) {
            if (arr[i+1] - arr[i] > 1) {
                ans = false;
                break;
            }
        }
        cout << (ans ? "YES\n" : "NO\n");
    }


    return 0;
}
