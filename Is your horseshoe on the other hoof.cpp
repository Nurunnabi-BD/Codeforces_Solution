#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long a,b,c,d;
    cin>>a>>b>>c>>d;
    set<int> uniqueColors;
    uniqueColors.insert(a);
    uniqueColors.insert(b);
    uniqueColors.insert(c);
    uniqueColors.insert(d);
    int newShoes = 4 - uniqueColors.size();
    cout << newShoes << endl;
    return 0;
}
