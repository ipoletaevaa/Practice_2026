#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
constexpr int INF = 1e9;
 
int main() {
    int n;
    if (!(cin >> n)) return 0;
 
    vector<vector<int>> c(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> c[i][j];
        }
    }
 
    if (n == 1) {
        cout << 0 << "\n";
        return 0;
    }
 
    int num_states = 1 << n;
    vector<vector<int>> dp(num_states, vector<int>(n, INF));
 
    dp[1][0] = 0;
 
    for (int mask = 1; mask < num_states; ++mask) {
        for (int u = 0; u < n; ++u) {
            if (dp[mask][u] == INF) continue;
 
            for (int v = 0; v < n; ++v) {
                if (!(mask & (1 << v))) {
                    int next_mask = mask | (1 << v);
                    if (dp[mask][u] + c[u][v] < dp[next_mask][v]) {
                        dp[next_mask][v] = dp[mask][u] + c[u][v];
                    }
                }
            }
        }
    }
 
    int ans = INF;
    int full_mask = num_states - 1;
 
    for (int u = 1; u < n; ++u) {
        if (dp[full_mask][u] != INF) {
            ans = min(ans, dp[full_mask][u] + c[u][0]);
        }
    }
 
    cout << ans << "\n";
 
    return 0;
}