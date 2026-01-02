#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
    int n;
    cin>>n;
    string s,l;
    cin >>s>>l;
    sort(s.begin(),s.end());
    sort(l.begin(),l.end());
    if(s==l)
    {
        cout<<"YES"<<endl;
    }else{
        cout<< "NO" <<endl;

    }

    }


    return 0;
}
