#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n, q;
        cin >> n >> q;
 
        vector<long long> a(n), prefixSum(n);
        vector<long long> prefixMax(n);
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
 
            prefixSum[i] = a[i];
            prefixMax[i] = a[i];
 
            if (i > 0) {
                prefixSum[i] += prefixSum[i - 1];
                prefixMax[i] = max(prefixMax[i], prefixMax[i - 1]);
            }
        }
 
        while (q--) {
            long long k;
            cin >> k;
 
            int low = 0, high = n - 1;
            int ans = -1;
 
            while (low <= high) {
                int mid = low + (high - low) / 2;
 
                if (prefixMax[mid] <= k) {
                    ans = mid;
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
 
            cout << (ans == -1 ? 0 : prefixSum[ans]) << " ";
        }
 
        cout << '
';
    }
 
    return 0;
}