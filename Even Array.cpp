#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0; i<n; i++)  cin>>a[i];
        int even_mis=0;
        int odd_mis=0;
        for(int i=0; i<n; i++)
        {
            if (i % 2 != a[i] % 2) {
                if (i % 2 == 0) even_mis++;
                else odd_mis++;
        }
        }
        if(even_mis!=odd_mis)
        {
            cout << -1<<endl;
        }
        else{
            cout<<even_mis<<endl;
        }


    }


    return 0;
}

