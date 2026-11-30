#include <iostream>
#include <unordered_set>

using namespace std;

int sum_dig(int num){
    int sum = 0;
    while (num){
        sum += (num%10)*(num%10);
        num/=10;
    }

    return sum;

}

bool match(int n1, int n2){
    unordered_set<int> set1, set2;
    while (true){
        int s1 = sum_dig(n1), s2 = sum_dig(n2);

        if ((set1.count(s1) && s1 != 1 )|| (set2.count(s2) && s2 != 1)){
            return false;
        }
        else {
            set1.insert(s1);
            set2.insert(s2);
        }

        if (s1 == s2) return true;
        n1 = s1;
        n2 = s2;
    }

}

void solve(){
    short int n;
    int result = 0;
    
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    for (int i = 0; i < n; i++){
        for (int j = i+1; j < n; j++)
            if (match(arr[i], arr[j]))
                result += 1;
    }

    cout << result << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}