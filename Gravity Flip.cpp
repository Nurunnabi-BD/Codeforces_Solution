#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int Data[n];
    int flag;
    for(int i=0; i<n; i++)
    {
        cin >> Data[i];
    }
    for(int i=0; i<n-1; i++)
    {
        for(int j=0; j<n-1-i; j++)
        {
            if(Data[j] > Data[j+1])
            {
                flag = Data[j];
                Data[j]=Data[j+1];
                Data[j+1]=flag;
            }
        }
    }
    for(int i=0; i<n; i++)
    {
        cout << Data[i] << " ";
    }
}
