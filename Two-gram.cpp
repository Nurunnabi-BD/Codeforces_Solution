#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;

    int cnt[26][26] = {0};

    for (int i = 0; i < n - 1; i++) {
        cnt[s[i] - 'A'][s[i + 1] - 'A']++;
    }

    int mx = 0;
    char a, b;

    for (int i = 0; i < 26; i++) {
        for (int j = 0; j < 26; j++) {
            if (cnt[i][j] > mx) {
                mx = cnt[i][j];
                a = char(i + 'A');
                b = char(j + 'A');
            }
        }
    }

    cout << a << b << endl;
}



int main()
{

    solve();
    return 0;
}
