#include<iostream>
using namespace std;
class elephant
{
public:
    void display();
};
void elephant :: display()
{
    int n,ans=0;
    int a[]={5,4,3,2,1};
    cin>>n;
    for(int i=0; i<5; i++)
    {
        ans+=n/a[i];
        n=n%a[i];
    }
    cout <<ans;
}
main()
{
    elephant obj;
    obj.display();
}
