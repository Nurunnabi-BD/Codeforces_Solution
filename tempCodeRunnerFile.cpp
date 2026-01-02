#include<iostream>
using namespace std;
class Solution {
    public:
    void display();
};
void Solution::display(){
    int n, h, j, count;
    cin>>n>>h;
    int a[n+10];
    for (int i = 0; i < n; i++)
    {
        cin>> a[i];
        if (a[i]>h)
        {
            count+=2;
        }
        else{
            count+=1;
        }
        
    }
    cout << count;
    
}
int main(){
    Solution obj;
    obj.display();
}