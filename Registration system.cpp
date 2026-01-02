#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_map<string, int> database;
    while (n--) {
        string name;
        cin >> name;

        if (database.find(name) == database.end()) {
            cout << "OK\n";
            database[name] = 1;
        } else {

            int count = database[name];
            string new_name = name + to_string(count);
            cout << new_name << "\n";
            database[name]++;
            database[new_name] = 1;
        }
    }

    return 0;
}
