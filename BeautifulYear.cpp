#include<iostream>
using namespace std;
class Solution {
    public:
        void display();
};
void Solution :: display(){
    int y;
    cin>>y;
    for(;;)
    {
        y++;
        int a=y/1000;
        int b=(y/100)%10;
        int c=(y/10)%10;
        int d=(y%10);
        if (a!=b && a!=c && a!=d && b!=c && b!=d && c!=d)
        {
            break;
        }
    }
    cout << y << endl;
}
int main()
{
    Solution obj;
    obj.display();
}