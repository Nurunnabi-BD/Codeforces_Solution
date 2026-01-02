#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c;
    cin >>a>>b>>c;
    int r1 = a+b*c;
    int r2 = a*(b+c);
    int r3 = a*b*c;
    int r4 = (a+b)*c;
    int r5 = a+b+c;
    if(r1>r2 && r1>r3 && r1>r4 && r1>r5)
    {
        cout << r1;
    }
    else if(r2>=r1 && r2>=r3 && r2>=r4 && r2>=r5)
    {
        cout << r2;
    }
    else if(r3>=r1 && r3>=r2 && r3>=r4 && r3>=r5)
    {
        cout << r3;
    }
    else if(r4>=r1 && r4>=r2 && r4>=r3 && r4>=r5)
    {
        cout << r4;
    }
    else{
        cout << r5;
    }
    return 0;
}
