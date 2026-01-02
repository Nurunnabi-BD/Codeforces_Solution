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
        int k=n/2;
        int sum1=0,sum2=1,sub,t;
        vector<int>ans;
        if(k%2!=0)
        {
            cout<< "NO"<<endl;
        }
        else{
            cout<< "YES"<<endl;
            for(int i=2; i<=n; i+=2)
            {
                ans.push_back(i);
                sum1+=i;
            }
            for(int i=1; i<n-1; i+=2)
            {
                ans.push_back(i);
            }
            ans.push_back( (n / 2) * (2 + n) / 2 - (n / 2 - 1) * (1 + (n - 3)) / 2 );
            for(int i=0; i<ans.size(); i++)
            {
                cout<<ans[i]<< " ";
            }
            cout<<endl;



        }


    }


    return 0;
}
