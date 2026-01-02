//Codeforces problem 546a.
//Soldier and Bananas
#include<iostream>
using namespace std;
class SB
{
public:
    void result()
    {
        int k,n,w, flag=0;
        cin >> k>>n>>w;
        for(int i=1; i<=w; i++)
        {
            flag=flag+(i*k);
        }
        int m=flag-n;
        if(m>0)
        {
            cout << m;
        }
        else
        {
            cout<<0;
        }
    }
};
main()
{
    SB obj;
    obj.result();
    return 0;
}
