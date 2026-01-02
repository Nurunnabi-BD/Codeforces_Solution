#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    string s1="I love ";
    string s2="I hate ";
    cin >> n;
    for(int i=1; i<=n; i++)
    {
        if(i%2==0 && i==n)
        {
            cout << s1 << "it ";
        }
        else if(i%2==0 && i!=n)
        {
            cout << s1 <<"that " ;
        }
        else if(i%2!=0 && i==n)
        {
            cout << s2 << "it ";
        }
        else if(i%2!=0 && i!=n)
        {
            cout << s2 << "that ";
        }
    }
    return 0;
}
