#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >>n;
    string s[n];
    int count;
    for(int i=0; i<n; i++)
    {
        cin >> s[i];
    }
    for(int i=0; i<n; i++)
    {
        transform(s[i].begin(), s[i].end(), s[i].begin(), ::tolower);
        if(s[i]=="tetrahedron")
        {
            count+=4;
        }
        else if(s[i]=="cube")
        {
            count+=6;
        }
        else if(s[i]=="octahedron")
        {
            count+=8;
        }
        else if(s[i]=="dodecahedron")
        {
            count+=12;
        }
        else if(s[i]=="icosahedron")
        {
            count+=20;
        }
    }
    cout << count;
    return 0;
}
