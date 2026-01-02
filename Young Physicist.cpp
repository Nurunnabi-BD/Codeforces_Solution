#include<iostream>
using namespace std;
class physic
{
public:
    void result();
};
void physic :: result()
{
    int n, s=0, t=0, u=0, a, b, c;
    cin >>n;
    for(int i=0; i<n; i++)
    {
        cin >> a>>b>>c;

        s=s+a;

        t=t+b;

        u=u+c;
    }

    if(s==0 && t==0 && u==0)
    {
        cout <<"YES";
    }
    else
    {
        cout << "NO";
    }
}
main()
{
    physic obj;
    obj.result();
}
