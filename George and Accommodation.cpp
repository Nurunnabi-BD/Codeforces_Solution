#include<iostream>
using namespace std;
int main()
{
    int t, sum=0;
    cin >> t;
    for (int i=0; i<t; i++)
    {
        int p,q;
        cin >> p>> q;
        if(q-p>=2)
        {
            sum+=1;
        }
    }
    cout << sum;
    return 0;
}
