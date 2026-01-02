#include <bits/stdc++.h>
using namespace std;

int main() {
    string host, guest, pile;
    cin >> host >> guest >> pile;

    string combined = host + guest;

    sort(combined.begin(), combined.end());
    sort(pile.begin(), pile.end());

    if (combined == pile)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}

