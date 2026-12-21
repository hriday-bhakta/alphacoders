#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;
    
    int c;
    if(s[0] == '1') {
        c=0;
        for(int i=1; i<n; i++) {
            if(s[i] == '0') {
                c++;
            }
        }
        cout << c;
        return;
    }

    vector<int> flip;
    for(int i=0; i<n; i++) {
        c=0;
        if(i == n-1 || s[i+1] == '1'){
            for(int j=0; j<=i; j++) {
                if(s[j] == '1') {
                    c++;
                }
            }
            for(int k=i+1; k<n; k++) {
                if(s[k] == '0') {
                    c++;
                }
            }
            flip.push_back(c);
        }
    }
    
    int min=200000;
    for(int i : flip) {
        if(i < min) {
            min = i;
        }
    }
    cout << min;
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