#include <iostream>
#include <vector>
 
using namespace std;
 
const int MOD = 1e9 + 7;
 
int main() {
    int n, m, k;
    if (!(cin >> n >> m >> k)) return 0;
 
    vector<vector<bool>> bad(n + 1, vector<bool>(m + 1, false));
    for (int i = 0; i < k; i++) {
        int x, y;
        cin >> x >> y;
        bad[x][y] = true;
    }
 
    vector<int> dp(m + 1, 0);
    if (!bad[0][0]) {
        dp[0] = 1;
    }
 
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            if (bad[i][j]) {
                dp[j] = 0;
            } else {
                if (j > 0) {
                    dp[j] = (dp[j] + dp[j - 1]) % MOD;
                }
            }
        }
    }
 
    cout << dp[m] << "\n";
 
    return 0;
}