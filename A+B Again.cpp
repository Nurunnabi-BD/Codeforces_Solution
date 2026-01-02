#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(0<t)
    {
        int n,sum=0,r;
        cin >> n;
        while(0<n)
        {
            r=n%10;
            sum+=r;
            n/=10;
        }
        cout<<sum<<endl;



        t--;
    }
    return 0;
}
