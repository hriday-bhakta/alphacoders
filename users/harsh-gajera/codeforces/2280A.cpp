#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n);
    pair<int, int> oddevenA, oddevenB;
    for(int i=0; i<n; i++) {
        cin >> a[i];
        a[i]%2 == 1 ? oddevenA.first++ : oddevenA.second++;
    }
    for(int i=0; i<n; i++) {
        cin >> b[i];
        b[i]%2 == 1 ? oddevenB.first++ : oddevenB.second++;
    }
    if((k%2 == 0 && (oddevenA.first >= oddevenB.first)) || (k%2 == 1 && (oddevenA.second >= oddevenB.second))) {
        cout << "YES";
        return;
    }
    cout << "NO";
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