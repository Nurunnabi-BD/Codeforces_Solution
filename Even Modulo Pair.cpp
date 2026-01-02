#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];

        bool ans = false;
        for (int i = 0; i < n; i++) {
            for (int j = n-1; j > i; j--) {
                int m=arr[j] % arr[i];
                if (m % 2 == 0) {
                    cout << arr[i] << " " << arr[j] << endl;
                    ans = true;
                    break;
                    }
                }

            if (ans) break;
        }

        if (!ans) cout << -1 << endl;


        }


    return 0;
}
