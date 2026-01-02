#include<iostream>
#include<cstring>
using namespace std;
class translate
{
public:
    void display();
};
void translate :: display()
{
    string str,  sr, rev;
    cin>>str>>sr;
    for(int i = str.length() - 1; i >= 0; i--)
    {
      	rev+=str[i];
    }
    if(sr==rev)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}
main()
{
    translate obj;
    obj.display();
}
