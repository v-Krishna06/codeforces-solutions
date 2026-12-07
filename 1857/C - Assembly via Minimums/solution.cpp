#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    int m = n * (n - 1) / 2;
    vector<long long> b(m);
 
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
 
    sort(b.begin(), b.end());
 
    int idx = 0;
 
    for (int i = n - 1; i >= 1; i--) {
        cout << b[idx] << " ";
        idx += i;
    }
 
    cout << 1000000000 << "
";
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