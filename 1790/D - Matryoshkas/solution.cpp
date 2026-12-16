#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<long long> a(n);
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    sort(a.begin(), a.end());
 
    int ans = 0;
    int prevFreq = 0;
    long long prevSize = -1;
 
    for (int i = 0; i < n; ) {
        int j = i;
 
        // Count frequency of current number
        while (j < n && a[j] == a[i]) {
            j++;
        }
 
        int freq = j - i;
 
        if (a[i] != prevSize + 1) {
            ans += freq;
        }
        else {
            ans += max(0, freq - prevFreq);
        }
 
        prevFreq = freq;
        prevSize = a[i];
 
        i = j;
    }
 
    cout << ans << '
';
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}