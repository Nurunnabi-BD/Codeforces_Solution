#include<iostream>
using namespace std;
class subtraction
{
public:
    void display();
};
void subtraction::display()
{
    int num, s;
    cin >> num;
    cin >> s;
    for(int i=1; i<=s; i++)
    {
        if(num%10!=0)
        {
            num=num-1;
        }
        else if(num%10==0)
        {
            num=num/10;
        }
    }
    cout << num;
}
main()
{
    subtraction obj;
    obj.display();
}
