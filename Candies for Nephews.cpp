#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for(int i=0; i<t; i++)
    {
        int n;
        cin >> n;
        if(n%3==0)
        {
            cout << "0" <<endl;
        }
        else{
            int c= n%3;
            cout << 3-c <<endl;
        }

    }
    return 0;
}
