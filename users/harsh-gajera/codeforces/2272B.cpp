#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k=0;
    cin >> n;
    string r1, r2;
    cin >> r1 >> r2;

    for(char i : r1) {
        if(i == 'f') k++;
    }
    for(char i : r2) {
        if(i == 'f') k++;
    }
    cout << k%2;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
        cout << '\n';
    }

    return 0;
}