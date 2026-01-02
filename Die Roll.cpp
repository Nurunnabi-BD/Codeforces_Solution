#include<bits/stdc++.h>
using namespace std;
int main()
{
    int y,w,m;
    cin>>y>>w;
    m=max(y,w);
    int A=7-m;
    int B=6;
    for(int i=2; i<=6; i++)
    {
        if(A%i==0 && B%i==0)
        {
            A/=i;
            B/=i;
        }
    }
    cout <<A<<"/"<<B<<endl;

    return 0;
}
