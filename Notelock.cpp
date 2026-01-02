#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    for(int test = 0; test < t; test++) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        int count = 0;
        for(int i = 0; i < n; i++) {
            if(s[i] == '1') {
                int start = max(0, i - k + 1);
                bool has_one = false;
                for(int j = start; j < i; j++) {
                    if(s[j] == '1') {
                        has_one = true;
                        break;
                    }
                }
                if(!has_one) {
                    count++;
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}

