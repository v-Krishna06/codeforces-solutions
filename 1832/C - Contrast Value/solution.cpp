#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
 
        int ans = 1, prev = 0;
 
        for (int i = 1; i < n; i++) {
            int curr = 0;
 
            if (a[i] > a[i-1]) curr = 1;
            else if (a[i] < a[i-1]) curr = -1;
 
            if (curr != 0 && curr != prev) {
                ans++;
                prev = curr;
            }
        }
 
        cout << ans << endl;
    }
 
    return 0;
}