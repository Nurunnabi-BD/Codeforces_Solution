#include<bits/stdc++.h>
using namespace std;
int main()
{
    string p;
    int sum=0;
    cin >> p;
    for(int i=0; i<p.length(); i++)
    {
        if(p[i]=='H' || p[i]=='Q' || p[i]=='9')
        {
            sum=1;
        }
    }
    if(sum==1)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}
