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
        string s;
        cin >>s;
        sort(s.begin(), s.end());
        int k=s[n-1];
        cout << k-96 <<endl;

        t--;
    }
    return 0;
}
