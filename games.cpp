#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int,int>> team(n);

    for(int i=0; i<n; i++){
        cin >> team[i].first >> team[i].second; // hi, ai
    }

    int count = 0;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i != j && team[i].first == team[j].second){
                count++;
            }
        }
    }

    cout << count << endl;
    return 0;
}

