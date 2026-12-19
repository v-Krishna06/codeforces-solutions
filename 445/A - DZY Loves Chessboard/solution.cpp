#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, m;
    cin >> n >> m;
 
    vector<string> a(n);
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
 
            if (a[i][j] == '-') {
                cout << '-';
            }
            else if ((i + j) % 2 == 0) {
                cout << 'W';
            }
            else {
                cout << 'B';
            }
        }
        cout << '
';
    }
 
    return 0;
}