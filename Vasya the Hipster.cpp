#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b;
    if(a<b)
    {
        cout<<a<<" ";
        c=b-a;
        cout<<c/2<<"\n";

    }else if(b<a)
    {
        cout<<b<<" ";
        c=a-b;
        cout<<c/2<<"\n";
    }
    else{
        cout<<a<<" 0\n";
    }


    return 0;
}
