#include<iostream>
using namespace std;
class solution
{
public:
    void result()
    {
        int n,m;
        cin >>n>>m;
        for(int i=1; i<=n; i++)
        {
            if(i%2==0 && i%4!=0)
            {
                for(int j=0; j<m-1; j++)
                {
                    cout << ".";
                }
                cout << "#" <<endl;
            }
            else if(i%4==0)
            {
                cout << "#";
                for(int j=0; j<m-1; j++)
                {
                    cout << ".";
                }
                cout << endl;
            }
            else
            {
                for(int j=0; j<m; j++)
                {
                    cout << "#";
                }
                cout << endl;
            }
        }
    }
};
main()
{
    solution obj;
    obj.result();
}
