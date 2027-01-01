#include <bits/stdc++.h>
using namespace std;
 
bool check(vector<long long>& a, long long k, long long h) {
    long long damage = k;
    int n = a.size();
 
    for(int i = 0; i < n - 1; i++) {
        damage += min(k, a[i+1] - a[i]);
    }
 
    return damage >= h;
}
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        long long h;
        cin >> n >> h;
 
        vector<long long> a(n);
 
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        long long low = 1, high = h;
        long long ans = h;
 
        while(low <= high) {
            long long mid = low + (high - low) / 2;
 
            if(check(a, mid, h)) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
 
        cout << ans << endl;
    }
 
    return 0;
}