#include<iostream>
using namespace std;
class Sum
{
public:
    void dispaly();
};

void Sum::dispaly()
{
    int n, a, b, c;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a >> b >> c;
        if(a==b+c || b==a+c || c==a+b)
        {
            cout << "YES" <<endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    
}
int main()
{
    Sum obj;
    obj.dispaly();
}