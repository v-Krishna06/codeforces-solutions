#include <algorithm>
#include <iostream>
#include <vector>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> w(n);
        for (int i = 0; i < n; i++) {
            cin >> w[i];
        }
 
        sort(w.begin(), w.end());
 
        int ans = 0;
        for (int s = 2; s <= 2 * n; s++) {
            int l = 0, r = n - 1;
            int teams = 0;
 
            while (l < r) {
                int sum = w[l] + w[r];
                if (sum == s) {
                    teams++;
                    l++;
                    r--;
                } else if (sum < s) {
                    l++;
                } else {
                    r--;
                }
            }
 
            ans = max(ans, teams);
        }
 
        cout << ans << '
';
    }
 
    return 0;
}