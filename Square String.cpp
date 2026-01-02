#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        int si=s.size();
        bool ans=false;
        int c=0;
        int j=si/2;
        if(si%2!=0)
        {
            cout<< "NO"<<endl;
        }
        else{
            for(int i=0; i<si/2; i++)
            {
                if(s[c]==s[j])
                {
                    ans=true;
                    c++;
                    j++;
                }
                else
                {
                    ans=false;
                    break;
                }
            }
            if(ans)
            {
                cout<< "YES"<<endl;
            }
            else
            {
                cout<< "NO" <<endl;
            }
        }


    }


    return 0;
}
