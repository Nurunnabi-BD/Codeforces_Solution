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
    int even=0;
    int odd=0;
    for(int i=0; i<t; i++)
    {
        if(data[i]%2==0)
        {
            even++;
        }else{
            odd++;
        }
    }
    if(even>odd)
    {
        for(int i=0; i<t; i++)
        {
            if(data[i]%2!=0)
            {
                cout<<i+1<<endl;
                break;
            }
        }
    }
    else{
        for(int i=0; i<t; i++)
        {
            if(data[i]%2==0)
            {
                cout<<i+1<<endl;
                break;
            }
        }
    }

    return 0;
}
