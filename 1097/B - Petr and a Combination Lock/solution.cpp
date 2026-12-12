#include <bits/stdc++.h>
using namespace std;
 
bool solve(vector<int>& a, int i, int sum) {
    if(i == a.size()) {
        return sum % 360 == 0;
    }
 
    bool add = solve(a, i + 1, sum + a[i]);
    bool sub = solve(a, i + 1, sum - a[i]);
 
    return add || sub;
}
 
int main() {
    int n;
    cin >> n;
 
    vector<int> a(n);
 
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    if(solve(a, 0, 0))
        cout << "YES";
    else
        cout << "NO";
 
    return 0;
}