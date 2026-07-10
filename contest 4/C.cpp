#include <iostream>
#include <vector>
 
using namespace std;
 
void solve() {
    int n, m, k;
    if (!(cin >> n >> m >> k)) return;
 
    for (int i = n; i >= k; --i) {
        cout << i << " ";
    }
 
    for (int i = m + 1; i < k; ++i) {
        cout << i << " ";
    }
 
    for (int i = 1; i <= m; ++i) {
        cout << i << (i == m ? "" : " ");
    }
    cout << "\n";
}
 
int main() {
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}