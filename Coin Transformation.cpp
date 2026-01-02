#include <iostream>
#include <unordered_map>
using namespace std;
unordered_map<long long, long long> m;
long long maxCoins(long long n)
{
    if (n <= 3) return 1;
    if (m.find(n) != m.end()) return m[n];
    long long result = maxCoins(n / 4) * 2;
    m[n] = result;
    return result;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        cout << maxCoins(n) << endl;
    }

    return 0;
}
