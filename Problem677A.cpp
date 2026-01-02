#include<iostream>
using namespace std;
class Solution {
    public:
    void display();
};
void Solution::display(){
    int n,h,ans=0;
    cin>>n>>h;
    int a[n+10];
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        if(a[i]>h)
            ans+=2;
        else
            ans+=1;
    }
    cout<<ans<<endl;
    
}
int main(){
    Solution obj;
    obj.display();
}