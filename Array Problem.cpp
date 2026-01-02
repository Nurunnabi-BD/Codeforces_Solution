#include <bits/stdc++.h>
using namespace std;

using ll = long long;

vector<ll> sp;

void sieve() {
    const int Mp = 1000000;
    vector<bool> ip(Mp + 1, true);
    ip[0] = ip[1] = false;
    for (ll i = 2; i <= Mp; ++i) {
        if (ip[i]) {
            sp.push_back(i);
            for (ll j = i * i; j <= Mp; j += i) {
                ip[j] = false;
            }
        }
    }
}

vector<ll> factorize(ll x) {
    vector<ll> fa;
    for (auto p : sp) {
        if (p * p > x) break;
        while (x % p == 0) {
            fa.push_back(p);
            x /= p;
        }
    }
    if (x > 1) fa.push_back(x);
    return fa;
}

int main() {
    sieve();
    vector<ll> cand = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97};

    int t;
    cin >> t;
    for (int test = 0; test < t; ++test) {
        int n;
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        ll g = a[0];
        for (int i = 1; i < n; ++i) {
            g = __gcd(g, a[i]);
        }
        if (g == 1) {
            cout << 2 << '\n';
            continue;
        }
        auto fa = factorize(g);
        set<ll> primes(fa.begin(), fa.end());
        for (auto q : cand) {
            if (primes.count(q) == 0) {
                cout << q << '\n';
                break;
            }
        }
    }
    return 0;
}
