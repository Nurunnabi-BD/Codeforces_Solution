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
        bool even=false;
        bool odd=false;
        vector<long long> data(n);
        for(int i=0; i<n; i++)
        {
            cin>>data[i];
            if(data[i]%2==0)
            {
                even=true;
            }else{

                odd=true;
            }
        }

        if(even && odd)
        {
            sort(data.begin(), data.end());
        }

        for(int i=0; i<n; i++)
        {
            cout << data[i] <<" ";
        }
        cout <<endl;

    }


    return 0;
}
