#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >>t;
    while(t>0)
    {
        int n;
        vector<int>arr;
        cin >>n;
        while(n>0)
        {
            string s;
            cin>>s;
            for(int i=0; i<4; i++)
            {
                if(s[i]=='#')
                {
                    arr.push_back(i+1);
                }
            }

            n--;
        }
        reverse(arr.begin(), arr.end());
        for(int i : arr)
        {
            cout << i<< " ";
        }
        cout<<"\n";

        t--;
    }
}
