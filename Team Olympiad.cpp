#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0; i<n; i++) cin>>arr[i];
    vector<int>pr;
    vector<int>math;
    vector<int>pe;
    for(int i=0; i<n; i++)
    {
        if(arr[i]==1)
        {
            pr.push_back(i+1);
        }else if(arr[i]==2)
        {
            math.push_back(i+1);
        }else if(arr[i]==3)
        {
            pe.push_back(i+1);
        }
    }
    int w=min({pr.size(),math.size(),pe.size()});
    if(w==0)
    {
        cout<<0<<endl;
    }else
    {
        cout<<w<<endl;
        for(int i=0; i<w; i++)
        {
            cout<<pr[i]<<" "<<math[i]<< " "<<pe[i]<<endl;
        }
    }


    return 0;
}
