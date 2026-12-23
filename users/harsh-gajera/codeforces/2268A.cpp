#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    long long score=0;
    for(int i=0; i<n; i++) {
        cin >> a[i];
        score += a[i];
    }

    if(k <= n/2 + 1) {
        for(int i=0; i<k-1; i++) {
            score -= min(a[0+i], a[n-1-i]);
        }
    }

    else {
        score=0;
        k=n-k+2;
        for(int i=0; i<k-1; i++) {
            score += max(a[0+i], a[n-1-i]);
        }
    }
    
    cout << score;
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