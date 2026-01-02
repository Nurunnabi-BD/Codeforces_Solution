#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >>t;
    while(t>0)
    {
        int x,n;
        cin >>x>>n;
        if(n%2==0)
        {
            cout <<"0\n";
        }else
        {
            cout <<x<<"\n";
        }

        t--;
    }
    return 0;
}
