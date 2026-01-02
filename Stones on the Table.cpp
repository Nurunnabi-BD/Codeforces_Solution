#include<iostream>
#include<string.h>
using namespace std;
class stone
{
public:
    void result();
};
void stone::result()
{
    int n, sum=0;
    char s[50];
    cin >> n;
    for(int i=0; i<n; i++)
    {
        cin >>s[i];
    }
    for(int i=0; i<n; i++)
    {
        if(s[i]==s[i+1])
        {
            s[i]=s[i+1];
            sum=sum+1;
        }
    }
    cout <<sum;

}
main()
{
    stone obj;
    obj.result();
}
