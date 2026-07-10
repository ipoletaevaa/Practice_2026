#include <iostream>
#include <vector>
 
using namespace std;
 
int main() {
    int n, k;
    if (!(cin >> n >> k)) return 0;
 
    const int MOD = 1000000007;
 
    vector<int> dp(n + 1, 0);
    dp[0] = 1;
    
    int current_sum = 1;
 
    for (int i = 1; i <= n; ++i) {
        dp[i] = current_sum;
        
        current_sum = (current_sum + dp[i]) % MOD;
        if (i >= k) {
            current_sum = (current_sum - dp[i - k] + MOD) % MOD;
        }
    }
 
    cout << dp[n] << "\n";
 
    return 0;
}