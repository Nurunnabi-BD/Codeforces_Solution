#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    vector<long long> results;

    for(int test = 0; test < t; test++) {
        int n, q;
        cin >> n >> q;
        string s;
        cin >> s;
        vector<long long> queries(q);
        for(int i = 0; i < q; i++) {
            cin >> queries[i];
        }

        bool has_B = false;
        for(char c : s) {
            if(c == 'B') has_B = true;
        }

        for(auto a : queries) {
            if(!has_B) {
                results.push_back(a);
                continue;
            }
            long long current_a = a;
            int current_pos = 0;
            long long steps = 0;
            const long long threshold = 100000LL;

            while(current_a > 0) {
                if(current_a <= threshold) {
                    while(current_a > 0) {
                        if(s[current_pos] == 'A') {
                            current_a--;
                        } else {
                            current_a /= 2;
                        }
                        steps++;
                        current_pos = (current_pos + 1) % n;
                        if(current_a == 0) break;
                    }
                } else {
                    bool became_zero = false;
                    for(int i = 0; i < n; i++) {
                        int pos = (current_pos + i) % n;
                        if(s[pos] == 'A') {
                            current_a--;
                        } else {
                            current_a /= 2;
                        }
                        if(current_a == 0) {
                            steps += i + 1;
                            became_zero = true;
                            break;
                        }
                    }
                    if(!became_zero) {
                        steps += n;
                    }
                }
            }
            results.push_back(steps);
        }
    }

    for(auto res : results) {
        cout << res << '\n';
    }

    return 0;
}
