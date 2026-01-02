#include<iostream>
#include<string.h>
using namespace std;
class number
{
public:
    void result();
};

void number::result()
{
    int n, counta=0, countb=0;
    cin >> n;
    char str[n];
    cin >> str;
    for (int i = 0; i < n; i++)
    {
        if(str[i]=='A')
        {
            counta++;
        }
        else if(str[i]=='D')
        {
            countb++;
        }
    }
    if (counta<countb)
    {
        cout << "Danik" <<endl;
    }
    else if(counta==countb)
    {
        cout << "Friendship" << endl;
    }
    else{
        cout << "Anton" <<endl;
    }
       
}
int main()
{
    number n;
    n.result();
}

