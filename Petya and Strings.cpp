#include<iostream>
#include<cctype>
#include<string.h>
using namespace std;
int main()
{
    string s, l;
    char ch1, ch2;

    while(cin>>s>>l)
    {
        for(int i=0; i<s.size(); i++)
        {
            if(s[i]>='A' && s[i]<='Z')
            {
                s[i]=s[i]-'A'+97;
            }
            if(l[i]>='A' && l[i]<='Z')
            {
                l[i]=l[i]-'A'+97;
            }
        }
        for(int i=0; i<l.size(); i++)
    {
        if(s[i]>l[i])
        {
            cout<<"1";
            return 0;
        }
        else if(s[i]<l[i])
        {
            cout <<"-1";
            return 0;
        }
    }
    cout << "0";
    }

    return 0;

}
