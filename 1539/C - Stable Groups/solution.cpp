#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    long long k, x;
    cin >> n >> k >> x;
 
    vector<long long> a(n);
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    sort(a.begin(), a.end());
 
    vector<long long> gaps;
 
    // Find gaps between consecutive students
    for (int i = 1; i < n; i++) {
        long long diff = a[i] - a[i - 1];
 
        if (diff > x) {
            long long need = (diff - 1) / x;
            gaps.push_back(need);
        }
    }
 
    // Sort gaps by minimum students needed
    sort(gaps.begin(), gaps.end());
 
    int groups = gaps.size() + 1;
 
    // Use invited students to connect groups
    for (long long need : gaps) {
        if (k >= need) {
            k -= need;
            groups--;
        }
        else {
            break;
        }
    }
 
    cout << groups << '
';
 
    return 0;
}