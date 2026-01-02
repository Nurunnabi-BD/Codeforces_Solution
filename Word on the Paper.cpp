#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;

void solve(){
    vector<vector<char>>ch(8,vector<char>(8));
    str s;
    for(int i=0; i<8; i++)
    {
        for(int j=0; j<8; j++)
        {
            cin>>ch[i][j];
            if(ch[i][j]!='.')
            {
                s.push_back(ch[i][j]);
            }
        }
    }
    cout<<s<<endl;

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
