#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    int sum=0;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        sum+=arr[i];
    }
    bool isAllMid1=1;
    for(int i=1; i<n-1; i++) {
        if(arr[i] != 1) {
            isAllMid1=0;
            break;
        }
    }
    if(isAllMid1==0) {
        cout << sum-1;
        return;
    }
    int sumOfEnds = arr[0] + arr[n-1];
    if(sumOfEnds==2) {
        cout << -1;
        return;
    }
    cout << sumOfEnds-1;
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