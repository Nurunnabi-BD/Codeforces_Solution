#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    bool allUpper = true;
    for (char c : s) {
        if (!isupper(c)) {
            allUpper = false;
            break;
        }
    }

    bool restUpper = true;
    for (int i = 1; i < s.size(); i++) {
        if (!isupper(s[i])) {
            restUpper = false;
            break;
        }
    }

    if (allUpper || restUpper) {
        for (char &c : s) {
            if (isupper(c)) c = tolower(c);
            else c = toupper(c);
        }
    }

    cout << s << endl;
    return 0;
}
