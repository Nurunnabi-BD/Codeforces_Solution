#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    if(!(cin >> n)) return 0;
    int h = 0;
    int total = 0;
    while (true) {
        int next = h + 1;
        int tri = next * (next + 1) / 2;
        if (total + tri <= n) {
            total += tri;
            h++;
        } else break;
    }
    cout << h << '\n';
    return 0;
}
