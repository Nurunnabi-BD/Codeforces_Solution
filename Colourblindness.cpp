#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >>t;
    while(t>0)
    {
        int n;
        cin >>n;
        string s1,s2;
        cin >> s1>>s2;
        bool k=false;
        if(s1==s2)
        {
            cout << "YES"<<endl ;
        }
        else{
            for(int i=0; i<n; i++)
            {
                if(s1[i]==s2[i] || (s1[i]=='G' && s2[i]=='B') ||(s1[i]=='B' && s2[i]=='G'))
                {
                    k=true;
                }else{
                k=false;
                break;
                }
            }
            if(k==true)
            {
                cout << "YES"<<endl ;
            }else{
                cout << "NO" <<endl;
            }
        }


        t--;
    }
    return 0;
}
