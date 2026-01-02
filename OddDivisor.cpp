#include<iostream>
using namespace std;
class OddDivisor
{
public:
   void Display();
};

void OddDivisor::Display()
{
    long long num, n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> num;
        if((num&(num-1))==0)
        {
            cout << "NO" << endl;
        }
        else
        {
            cout << "YES" << endl;
        }
    }
    
}
int main()
{
    OddDivisor obj;
    obj.Display();
}
