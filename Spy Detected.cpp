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
        vector<int>num(n);
        for(int j=0; j<n; j++)
        {
            cin >> num[j];
        }
        int main;
        for(int j=0; j<n; j++)
        {
            if(num[j]==num[j+1])
            {
                main = num[j];
                break;
            }
            else if(num[j] == num[j+2]){
                main = num[j];
                break;
            }
        }
        for(int k=0; k<n; k++)
        {
            if(num[k] != main)
            {
                cout << k+1 << endl;
                break;
            }
        }
    }
    return 0;
}
