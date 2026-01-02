#include<iostream>
#include<cstring>
using namespace std;
class word
{
public:
    void result()
    {
        char s[100];
        int up=0, lo=0;
        cin >>s;
        int len = strlen(s);
        for(int i=0; i<len; i++)
        {
            if(isupper(s[i]))
            {
                up=up+1;
            }
            if(islower(s[i]))
            {
                lo=lo+1;
            }
        }
        if(up>lo)
        {
            for(int i=0; i<len; i++)
            {
                cout << (char) toupper(s[i]);
            }
        }
        else
        {
            for(int i=0; i<len; i++)
            {
                cout << (char) tolower(s[i]);
            }
        }

    }
};
main()
{
    word obj;
    obj.result();
}
