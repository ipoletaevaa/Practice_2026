#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
const int INF = 1e9;
 
void solve() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    vector<int> dp(n + 1, INF);
    dp[0] = 0;
 
    for (int i = 1; i <= n; i++) {
        long long current_sum = 0;
        for (int j = i - 1; j >= 0; j--) {
            current_sum += a[j];
            if (current_sum <= k && dp[j] != INF) {
                dp[i] = min(dp[i], dp[j] + 1);
            }
        }
    }
 
    if (dp[n] == INF) {
        cout << -1 << "\n";
    } else {
        cout << dp[n] << "\n";
    }
}
 
int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}