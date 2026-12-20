#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        vector<long long> x(n), y(n), a(n);
 
        for(int i = 0; i < n; i++) {
            cin >> x[i];
        }
 
        for(int i = 0; i < n; i++) {
            cin >> y[i];
            a[i] = y[i] - x[i];
        }
 
        sort(a.begin(), a.end());
 
        int i = 0, j = n - 1;
        int ans = 0;
 
        while(i < j) {
            if(a[i] + a[j] >= 0) {
                ans++;
                i++;
                j--;
            }
            else {
                i++;
            }
        }
 
        cout << ans << endl;
    }
 
    return 0;
}