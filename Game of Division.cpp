#include<iostream>
#include<vector>
#include<set>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for(int q=0; q<t; q++)
    {
        int n,k;
        cin >> n >> k;
        vector<int> a(n);
        for(int i=0; i<n; i++)
        {
            cin >> a[i];
        }
        bool ca =false;
        int flag =-1;
        for(int i=0; i<n; i++)
        {
            bool sum = true;
            for(int j=0; j<n; j++)
            {
                if(i!=j)
                {
                    if((a[i]-a[j])%k==0)
                    {
                        sum=false;
                        break;
                    }
                }
            }
            if(sum)
            {
                ca=true;
                flag=i+1;
                break;
            }
        }
        if(ca)
        {
            cout << "YES" << endl;
            cout << flag << endl;
        }
        else
        {
            cout << "NO" << endl;
        }

    }
    return 0;
}
