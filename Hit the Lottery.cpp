#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long value = 0;

    value += n / 100;  n %= 100;
    value += n / 20;   n %= 20;
    value += n / 10;   n %= 10;
    value += n / 5;    n %= 5;
    value += n;

    cout << value;
    return 0;
}
