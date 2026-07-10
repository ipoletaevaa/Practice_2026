#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
const long long MOD = 676767677;
 
void solve() {
    int n, m;
    cin >> n >> m;
    
    vector<int> b(n);
    vector<long long> cnt(m, 0);
    
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
        cnt[b[i]]++;
    }
    
    vector<long long> S(m + 1, 0);
    for (int t = 1; t <= m; ++t) {
        S[t] = S[t - 1] + cnt[t - 1];
    }
    
    long long ans = 1;
    
    for (int i = 0; i < n; ++i) {
        if (b[i] > 0) {
            int min_neighbor = m + 1;
            if (i > 0) min_neighbor = min(min_neighbor, b[i - 1]);
            if (i < n - 1) min_neighbor = min(min_neighbor, b[i + 1]);
            
            if (min_neighbor >= b[i]) {
                cout << 0 << "\n";
                return;
            }
            
            long long L, R;
            R = S[b[i]];
            
            if (min_neighbor < b[i] - 1) {
                L = S[b[i] - 1] + 1;
            } else {
                L = 1;
            }
            
            long long choices = max(0LL, R - L + 1);
            ans = (ans * choices) % MOD;
        }
    }
    
    cout << ans << "\n";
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