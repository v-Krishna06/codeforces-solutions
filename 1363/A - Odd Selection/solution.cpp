#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, x;
        cin >> n >> x;
 
        int odd = 0, even = 0;
 
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
 
            if (a % 2 == 0) even++;
            else odd++;
        }
 
        bool possible = false;
 
        for (int i = 1; i <= min(odd, x); i += 2) {
            if (x - i <= even) {
                possible = true;
                break;
            }
        }
 
        cout << (possible ? "Yes" : "No") << '
';
    }
 
    return 0;
}