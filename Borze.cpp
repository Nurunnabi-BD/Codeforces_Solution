#include <iostream>
using namespace std;

int main() {
    string s, result;
    cin >> s;

    for (int i = 0; i < s.size(); ) {
        if (s[i] == '.') {
            result += '0';
            i++;
        } else if (s[i] == '-' && s[i+1] == '.') {
            result += '1';
            i += 2;
        } else if (s[i] == '-' && s[i+1] == '-') {
            result += '2';
            i += 2;
        }
    }

    cout << result;
    return 0;
}
