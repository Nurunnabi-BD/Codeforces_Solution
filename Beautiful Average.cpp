#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >>t;
    while(t>0)
    {
        int n;
        cin>>n;
        int d[n];
        for(int i=0;i<n; i++)
        {
            cin>>d[i];
        }
        int max=d[0];
        for(int i=0; i<n; i++)
        {
            if(max<d[i])
            {
                max=d[i];
            }
        }
        cout<<max<<endl;



        t--;
    }
}
