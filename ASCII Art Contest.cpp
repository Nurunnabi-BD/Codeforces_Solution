#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    int a,b,c;
    cin>>a>>b>>c;
    int mx=max(a,max(b,c));
    int mi=min(a,min(b,c));
    int mid;
    if((mx==a&&mi==c )||(mi==a&&mx==c ))
    {
        mid=b;
    }else if((mx==a&&mi==b)||(mi==a&&mx==b))
    {
        mid=c;
    }
    else if((mx==b&&mi==c)||(mi==b&&mx==c)){
        mid=a;
    }
    if(mx-mi>=10)
    {
        cout<<"check again"<<endl;
    }
    else{
        cout<< "final " <<mid<<endl;
    }


}



int main()
{

    solve();
    return 0;
}
