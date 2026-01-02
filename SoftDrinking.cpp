#include <bits/stdc++.h>
using namespace std;
int main() {
    int n,k,l,c,d,p,nl,np;
    if(!(cin >> n >> k >> l >> c >> d >> p >> nl >> np)) return 0;
    int drink_toasts = (k * l) / (n * nl);
    int lime_toasts  = (c * d) / n;
    int salt_toasts  = p / (n * np);
    cout << min(drink_toasts, min(lime_toasts, salt_toasts)) << '\n';
    return 0;
}
