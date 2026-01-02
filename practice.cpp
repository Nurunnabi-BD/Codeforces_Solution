// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
#include<vector>
using namespace std;
int main() {
    vector<int>digits = {4,3,2,1};
    int sum=0,r=1;
    cout << digits.size()<<endl;
        for(int i=digits.size()-1; i>=0; i--)
        {
            sum+=r*digits[i];
            r*=10;
        }
        cout << sum <<endl;
        vector<int>result;
        int k;
        sum+=1;
        while(sum>0)
        {
            k=sum%10;
            result.push_back(k);
            sum/=10;
        }
        reverse(result.begin(), result.end());
        for(int i=0; i<result.size(); i++)
        {
            cout << result[i]<<" ";
        }
    return 0;
}
