#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    str s;
    cin>>s;
    int A=0;
    int B=0;
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]=='A')
        {
            A++;
        }
        else{
            B++;
        }
    }
    (A>B)?cout<< "A"<<endl : cout<< "B"<<endl;


}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }

    return 0;
}
