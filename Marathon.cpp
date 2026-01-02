#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t>0)
    {
        int a,b,c,d;
        cin >> a>>b>>c>>d;
        int max=a;
        int count=0;
        if(max<b)
        {
            count++;
        } if(max<c)
        {
            count++;
        } if(max<d)
        {
            count++;
        }
        cout << count <<endl;
        t--;
    }
    return 0;
}
