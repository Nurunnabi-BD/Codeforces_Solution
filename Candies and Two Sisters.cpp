#include<iostream>
using namespace std;
class solution
{
public:
    void result()
    {
        int t;
        cin >>t;
        for(int i=0; i<t; i++)
        {
            int n, l;
            cin >> n;
            if(n<=2)
            {
                cout << "0"<<endl;
            }
            else{
                l= (n-1)/2;
                cout << l <<endl;
            }
        }
    }
};
main()
{
    solution obj;
    obj.result();
}
