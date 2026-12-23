#include <bits/stdc++.h>
using namespace std;

void solve() {
    string str;
    cin >> str;
    int c=1;
    int length = str.length();
    for(int i=1; i<length-1; i++) {
        if(str[i] == str[i-1] && str[i] == str[i+1]) {
            c++;
            break;
        }
    }
    for(int i=1; i<length-1; i++) {
        if(str[i-1] == str[i+1] && str[i] != str[i-1]) {
            c++;
            break;
        }
    }
    cout << c;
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