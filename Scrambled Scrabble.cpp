#include<iostream>
#include<string.h>
using namespace std;
class ss
{
public:
    void result()
    {
        char s[5500];
        cin>> s;
        int v=0;
        int c=0;
        int y=0;
        int sy=0;
        int ng=0;
        int sl;
        int len = strlen(s);
        for(int i=0; i<len; i++)
        {
            if(s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U')
            {
                v+=1;
            }
            else if(s[i]=='Y')
            {
                y+=1;
            }
            else if(s[i]=='N' && s[i+1]=='G')
            {
                ng+=1;
            }
            else
            {
                c+=1;
            }
            c=c+ng;
        }
        while (y> 0 && (v == 0 || c < 2))
        {
            if (c < 2)
            {
                ++c;
            }
            else if (v == 0)
            {
                ++v;
            }
            --y;
        }
        sy=min(c/2,v);
        sl=sy*3;
        if(ng>v)
        {
            for(int i=0; i<len; i++)
            {
                if(s[i]=='N' && s[i+1]=='G')
                {
                    sl+=1;
                }
            }
        }
        cout << sl<<endl;

    }
};
int main()
{
    ss obj;
    obj.result();
}
