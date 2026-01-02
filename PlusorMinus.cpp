#include<iostream>
using namespace std;
class Solution {
    public:
    void result();
};
void Solution :: result(){
    int a, b, c;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a >> b >> c;
        if(a+b==c)
        {
            cout << "+" << endl;
        }
        else if(a-b==c)
        {
            cout << "-" << endl;
        }
    }
    
}
main ()
{
    Solution obj;
    obj.result();
}