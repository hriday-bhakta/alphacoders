#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;
    
    int blue_score=0, red_score=0, control=0;
    for(int i=0; i<2*n-1; i++) {
        if(s[i] == '1') {
            i%2==1 ? red_score++ : blue_score++;
            if(s[i+1] == '0') {
                i%2==0? control++ : control--;
            }
        }
    }
    if(s[2*n-1] == '1') {
        red_score++;
        if(s[0] == '0') {
            control--;
        }
    } 

    red_score += control;
    blue_score -= control;

    cout << red_score << " " << blue_score;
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