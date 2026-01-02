#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m,a,b;
    cin >>n>>m>>a>>b;
    int total=n*a;
    int sp=(n / m) * b + min((n % m) * a, b);
    cout<<min(total,sp)<<endl;
    return 0;
}
