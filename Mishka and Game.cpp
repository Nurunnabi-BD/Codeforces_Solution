#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int t1=0,t2=0;
    int m,c;
    for(int i=0; i<n; i++)
    {
        cin>>m>>c;
        if(m<c)
        {
            t2++;
        }
        else if(m==c)
        {
            t1++;
            t2++;
        }
        else
        {
            t1++;
        }
    }
    if(t1<t2)
    {
        cout<< "Chris"<<endl;
    }
    else if(t1==t2)
    {
        cout << "Friendship is magic!^^"<<endl;
    }
    else
    {
        cout<< "Mishka"<<endl;
    }


    return 0;
}
