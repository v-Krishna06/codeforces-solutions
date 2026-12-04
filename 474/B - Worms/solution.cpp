#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    vector<int> a(n);
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
 
        if (i > 0) {
            a[i] += a[i - 1];
        }
    }
 
    int m;
    cin >> m;
 
    while (m--) {
        int x;
        cin >> x;
 
        int ans = lower_bound(a.begin(), a.end(), x) - a.begin();
 
        cout << ans + 1 << endl;
    }
 
    return 0;
}