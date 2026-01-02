#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int data[t];
    for(int i=0; i<t; i++)
    {
        cin >>data[i];

    }
    int max=data[0];
    for(int i=0; i<t; i++)
    {
        if(max<data[i])
        {
            max=data[i];
        }
    }
    int temp=0;
    for(int i=0; i<t; i++)
    {
        if(max>data[i])
        {
            temp+=(max-data[i]);
        }
    }
    cout<<temp<<endl;
    return 0;
}
