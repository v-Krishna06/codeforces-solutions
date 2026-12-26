#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    const int N = 200005;
 
    vector<int> dp(N, 0);
    vector<int> prefix(N, 0);
 
    for(int i = 1; i < N; i++) {
        dp[i] = dp[i / 10] + (i % 10);
        prefix[i] = prefix[i - 1] + dp[i];
    }
 
    while(t--) {
        int n;
        cin >> n;
 
        cout << prefix[n] << endl;
    }
 
    return 0;
}