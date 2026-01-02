#include <bits/stdc++.h>
using namespace std;

int main()
{
    string n;
    cin >> n;

    for (int i = 0; i < n.size(); i++)
    {
        int d = n[i] - '0';
        int inverted = 9 - d;

        if (i == 0 && inverted == 0) continue;
        if (inverted < d)
            n[i] = inverted + '0';
    }

    cout << n << endl;
    return 0;
}
