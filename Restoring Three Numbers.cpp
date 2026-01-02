#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long data[3];
    for(int i =0; i<4; i++)
    {
        cin >> data[i];
    }
    int max=data[0];
    for(int i=0; i<4; i++)
    {
        if(max<data[i])
        {
            max=data[i];
        }
    }
    for(int i=3; i>=0; i--)
    {
        if(max==data[i])
        {
            continue;
        }else{
            cout<<max-data[i] <<" ";
        }
    }

    return 0;
}
