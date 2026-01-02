#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;

// Function to check if a string is a palindrome
// A string is a palindrome if it reads the same forwards and backwards.
bool is_palindrome(const string& str) {
    string reversed_str = str;
    reverse(reversed_str.begin(), reversed_str.end());
    return str == reversed_str;
}

// Function to check if a binary string is non-decreasing (must be of the form 0*1*)
bool is_non_decreasing(const string& str) {
    bool seen_one = false;
    for (char c : str) {
        if (c == '1') {
            // Start of the '1' block
            seen_one = true;
        } else if (c == '0' && seen_one) {
            // Found a '0' after a '1', which violates the non-decreasing rule
            return false;
        }
    }
    return true;
}

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    // Brute-force through all 2^N possible subsequences for p.
    // Since N <= 10, this is fast enough (1024 checks per test case).
    for (int mask = 0; mask < (1 << n); ++mask) {

        string p = ""; // The non-decreasing subsequence
        string x = ""; // The remaining palindrome string
        vector<int> p_indices; // 1-based indices of characters in p

        // 1. Construct p, x, and p_indices based on the current mask
        for (int i = 0; i < n; ++i) {
            // If the i-th bit of the mask is set, s[i] belongs to p
            if (mask & (1 << i)) {
                p += s[i];
                // Store 1-based index
                p_indices.push_back(i + 1);
            } else {
                // Otherwise, s[i] belongs to x (the remaining string)
                x += s[i];
            }
        }

        // 2. Check the two required conditions

        // Condition 1: p must be non-decreasing (0*1*)
        if (!is_non_decreasing(p)) {
            continue;
        }

        // Condition 2: x must be a palindrome
        if (is_palindrome(x)) {
            // Found a valid solution

            // Output length of p
            cout << p_indices.size() << "\n";

            // Output indices of p (1-based, space-separated)
            for (size_t i = 0; i < p_indices.size(); ++i) {
                cout << p_indices[i] << (i == p_indices.size() - 1 ? "" : " ");
            }
            cout << "\n";
            return; // Terminate after finding the first solution
        }
    }

    // If the loop finishes without finding a solution
    cout << -1 << "\n";
}

int main() {
    // Optimization for fast IO
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }

    return 0;
}
