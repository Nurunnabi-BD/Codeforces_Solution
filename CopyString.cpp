#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,kmax;
        cin>>n>>kmax;
        string s,t;
        cin>>s>>t;
        vector<string>ans;
        if (s[0] != t[0]) {
        return -1;
        }
        int count=0;
        while(count>kmax)
        {
            for(int i=1; i<n; i++)
            {
                if(s[i]!=t[i])
                {
                    for(int j=i; j<n; j++ )
                    {
                        s[i]=s[i-1];
                    }
                    if(s==t)
                    {
                        cout<<s<<endl;
                    }
                    count++;
                }
                ans.push_back(s);
            }
        }
        cout<< ans.size()<<endl;
        for(int i=0; i<ans.size(); i++)
        {
            cout<<ans[i]<<endl;
        }

    }


    return 0;
}
