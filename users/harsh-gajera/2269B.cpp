#include <bits/stdc++.h>
using namespace std;

int nextNum(int a) {
    int sum = 0, d;
    while(a!=0) {
        d = a%10;
        sum = sum + d*d;
        a /= 10;
    }
    return sum;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++) {
        cin >> a[i];
    }
    
    int freq[9] = {};
    for(int i=0; i<n; i++) {
        int c=0;
        while(1) {
            if(a[i] == 1) {
                freq[8]++;
                break;
            }
            if(a[i] == 4) {
                freq[c%8]++;
                break;
            }
            a[i] = nextNum(a[i]);
            c++;
        }
    }
    
    int ans = 0;
    for(int i : freq) {
        ans += i*(i-1)/2;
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