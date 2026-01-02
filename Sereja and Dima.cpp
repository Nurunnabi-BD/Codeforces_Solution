#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++)
        cin >> a[i];

    int l = 0, r = n - 1;
    int s = 0, d = 0;
    bool serejaTurn = true;

    while(l <= r)
    {
        int pick;
        if(a[l] > a[r]) pick = a[l++];
        else pick = a[r--];

        if(serejaTurn)
            s += pick;
        else
            d += pick;

        serejaTurn = !serejaTurn;
    }

    cout << s << " " << d << endl;
    return 0;
}
