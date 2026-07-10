#include <iostream>
#include <vector>
 
using namespace std;
 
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
        cout << 1 << "\n";
        return 0;
    }
 
    int num_states = 1 << n;
    vector<vector<long long>> dp(num_states, vector<long long>(n, 0));
 
    for (int i = 0; i < n; ++i) {
        dp[1 << i][i] = 1;
    }
 
    for (int mask = 1; mask < num_states; ++mask) {
        for (int u = 0; u < n; ++u) {
            if (dp[mask][u] == 0) continue;
 
            for (int v = 0; v < n; ++v) {
                if (!(mask & (1 << v)) && c[u][v] == 1) {
                    dp[mask | (1 << v)][v] += dp[mask][u];
                }
            }
        }
    }
 
    long long total_plans = 0;
    int full_mask = num_states - 1;
    for (int u = 0; u < n; ++u) {
        total_plans += dp[full_mask][u];
    }
 
    cout << total_plans << "\n";
 
    return 0;
}