#include<iostream>
using namespace std;
int main()
{
    int t, n[100000], sum=0;
    cin >> t;
    for (int i=0; i<t; i++)
    {
        cin >> n[i];
    }
    for (int j=0; j<t; j++)
    {
        if(n[j]==n[j+1])
        {
            n[j+1]=n[j];
        }
        else
        {
            sum+=1;
        }
    }
    cout << sum;
    return 0;
}
