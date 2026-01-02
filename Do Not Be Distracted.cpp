#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    string s;
    cin >> n >> s;

    set<char> seen;
    char prev = 0;

    for(char c : s){
        if(c != prev){
            if(seen.count(c)){
                cout << "NO\n";
                return;
            }
            seen.insert(c);
            prev = c;
        }
    }
    cout << "YES\n";
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
