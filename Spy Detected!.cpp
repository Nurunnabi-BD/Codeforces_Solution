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
        for(int i=0; i<n; i++)
        {
            if(arr[0]!=arr[1]&&arr[0]!=arr[2])
            {
                cout<<1<<endl;
                break;
            }
            if(arr[i]!=arr[i+1])
            {
                cout<<i+2<<endl;
                break;
            }
        }


    }


    return 0;
}
