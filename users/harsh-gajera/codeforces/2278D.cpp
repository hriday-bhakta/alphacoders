#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    int sum=0;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    int median = arr[(n)/2];
    long long cost=0;
    for(int i:arr) {
        cost += abs((long long)i-median);
    }
    int operations = arr[n-1] - arr[0];
    cout << cost << " " << operations;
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