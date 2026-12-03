#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    const int MAXN = 100000;
 
    vector<int> v;
    for (int i = 2; i <= MAXN; i++) {
        int x = i;
        bool ok = true;
 
        while (x > 0) {
            int digit = x % 10;
 
            if (digit != 0 && digit != 1) {
                ok = false;
                break;
            }
 
            x /= 10;
        }
 
        if (ok) v.push_back(i);
    }
 
    
    vector<bool> dp(MAXN + 1, false);
    dp[1] = true;
 
    for (int i = 1; i <= MAXN; i++) {
        if (!dp[i]) continue;
 
        for (int x : v) {
            if (1LL * i * x > MAXN) break;
 
            dp[i * x] = true;
        }
    }
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        cout << (dp[n] ? "YES" : "NO") << '
';
    }
 
    return 0;
}