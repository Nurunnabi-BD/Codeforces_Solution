#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for(int i=0; i<t; i++)
    {
        int x,r;
        cin >> x;
        while(x>0)
        {
            r=x%10;
            x=x/10;
            cout << r <<" ";
        }
    }
    return 0;
}
