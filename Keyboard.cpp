#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    char dir;
    cin >> dir;

    string typed;
    cin >> typed;

    string keyboard = "qwertyuiopasdfghjkl;zxcvbnm,./";
    string result = "";

    for(char c : typed) {
        int pos = keyboard.find(c);
        if(dir == 'L') {
            result += keyboard[pos + 1];
        } else {
            result += keyboard[pos - 1];
        }
    }

    cout << result << endl;


}



int main()
{

    solve();
    return 0;
}
