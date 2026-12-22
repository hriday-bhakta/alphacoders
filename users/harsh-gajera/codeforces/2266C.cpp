#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;
    
    int right_zeroes=0;
    for(char i : s) {
        if(i == '0') right_zeroes++;
    }

    if(s[0] == '1') {
        cout << right_zeroes;
        return;
    }

    int left_ones = 0, ans = n;
    for(char i : s) {
        if(i == '0') right_zeroes--;
        else left_ones++;
        ans = min(ans, left_ones + right_zeroes);
    }

    cout << ans;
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