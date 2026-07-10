#include <iostream>
#include <vector>
 
using namespace std;
 
int main() {
    int n, k, m;
    if (!(cin >> n >> k >> m)) return 0;
 
    vector<bool> bad(n + 1, false);
    for (int i = 0; i < m; ++i) {
        int a;
        cin >> a;
        bad[a] = true;
    }
 
    vector<long long> dp(n + 1, 0);
    dp[0] = 1;
 
    long long current_sum = 0;
    long long MOD = 1000000007;
 
    for (int i = 1; i <= n; ++i) {
        current_sum = (current_sum + dp[i - 1]) % MOD;
        if (i > k) {
            current_sum = (current_sum - dp[i - k - 1] + MOD) % MOD;
        }
        
        if (!bad[i]) {
            dp[i] = current_sum;
        } else {
            dp[i] = 0;
        }
    }
 
    cout << dp[n] << "\n";
 
    return 0;
}