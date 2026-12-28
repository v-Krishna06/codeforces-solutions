#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n);
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        vector<pair<int, int>> ans;
 
        int idx = -1;
 
        for (int i = 1; i < n; i++) {
            if (a[i] != a[0]) {
                idx = i;
                ans.push_back({1, i + 1});
            }
        }
 
        if (idx == -1) {
            cout << "NO
";
            continue;
        }
 
        for (int i = 1; i < n; i++) {
            if (a[i] == a[0]) {
                ans.push_back({idx + 1, i + 1});
            }
        }
 
        cout << "YES
";
 
        for (auto p : ans) {
            cout << p.first << " " << p.second << "
";
        }
    }
 
    return 0;
}