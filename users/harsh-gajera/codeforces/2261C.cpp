#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    pair<int,int> oddeven;
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        arr[i]%2 == 1 ? oddeven.first++ : oddeven.second++ ;
    }
    if(oddeven == make_pair(1,1) || oddeven == make_pair(3,0)) {
        cout << "Larpity";
        return;
    }
    cout << "Moggity";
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