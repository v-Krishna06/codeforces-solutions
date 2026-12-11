#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        int freq[32] = {0};
 
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
 
            int bit = 0;
 
            while (a > 1) {
                a /= 2;
                bit++;
            }
 
            freq[bit]++;
        }
 
        long long ans = 0;
 
        for (int i = 0; i < 32; i++) {
            ans += 1LL * freq[i] * (freq[i] - 1) / 2;
        }
 
        cout << ans << '
';
    }
 
    return 0;
}