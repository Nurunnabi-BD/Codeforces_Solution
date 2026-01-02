#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    int t;
    cin >> t;
    for(int k=0; k<t; k++)
    {
        int n, m;
        cin >> n >> m;
        vector<string> s(n);
        for (int i = 0; i < n; i++)
        {
            cin >> s[i];
        }
        int z = 0;
        int length = 0;
        for (int i = 0; i < n; i++)
        {
            if (length + s[i].length() <= m)
            {
                z++;
                length += s[i].length();
            }
            else
            {
                break;
            }
        }
        cout << z << endl;
    }
    return 0;
}
