#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    int left = 0, max_books = 0;
    long long sum = 0;

    for (int right = 0; right < n; right++) {
        sum += arr[right];

        while (sum > t) {
            sum -= arr[left];
            left++;
        }

        max_books = max(max_books, right - left + 1);
    }

    cout << max_books << endl;
    return 0;
}
