#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
int main()
{
    char s[101];
    cin >> s;
    int sum = 0;
    int l=strlen(s);
    sort(s, s+l);
    for(int i=0; i<l;i++)
    {
        if(s[i]!=s[i+1])
        {
            sum++;
        }
    }
    if(sum%2==0)
    {
        cout << "CHAT WITH HER!";
    }
    else
    {
        cout << "IGNORE HIM!";
    }
}
