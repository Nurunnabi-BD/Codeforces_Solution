#include<iostream>
using namespace std;
class series
{
public:
    void display();
};
void series :: display()
{
    int n;
    cin >>n;
    for(int i=1; i<=n; i++)
    {
        if(i%2==0 && i%5==0)
        {
            cout<<i<<" ";
        }
    }
}
main()
{
    series obj;
    obj.display();
}
