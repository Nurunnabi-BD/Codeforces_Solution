#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t>0)
    {
        string s;
        int sum=0;
        cin >>s;
        if(s[0]!='c')
        {
            sum+=1;
        }
        if(s[1]!='o')
        {
            sum+=1;
        }
        if(s[2]!='d')
        {
            sum+=1;
        }
        if(s[3]!='e')
        {
            sum+=1;
        }
        if(s[4]!='f')
        {
            sum+=1;
        }
        if(s[5]!='o')
        {
            sum+=1;
        }
        if(s[6]!='r')
        {
            sum+=1;
        }
        if(s[7]!='c')
        {
            sum+=1;
        }
        if(s[8]!='e')
        {
            sum+=1;
        }
        if(s[9]!='s')
        {
            sum+=1;
        }
        cout <<sum<<endl;

        t--;
    }
}
