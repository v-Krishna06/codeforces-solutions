#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n + 1);
        vector<int> pos(2 * n + 1, 0);
 
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            pos[a[i]] = i;
        }
 
        long long ans = 0;
 
        for (int x = 1; x * x <= 2 * n; x++) {
 
            if (pos[x] == 0) continue;
 
            for (int y = x + 1; y <= (2 * n) / x; y++) {
 
                if (pos[y] != 0) {
                    if (pos[x] + pos[y] == x * y) {
                        ans++;
                    }
                }
            }
        }
 
        cout << ans << '
';
    }
 
    return 0;
}