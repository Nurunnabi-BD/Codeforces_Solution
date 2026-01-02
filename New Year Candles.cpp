#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = long double;
using str = string;
void solve(){
    int a, b;
    cin >> a >> b;

    int hours = a;
    int burned = a;

    while (burned >= b) {
        int new_candles = burned / b;
        hours += new_candles;
        burned = burned % b + new_candles;
    }

    cout << hours << endl;


}



int main()
{

    solve();
    return 0;
}
