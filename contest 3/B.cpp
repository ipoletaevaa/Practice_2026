
#include <iostream>
#include <vector>
 
using namespace std;
 
const int MOD = 1e9 + 7;
 
int main() {
    int l, r;
    if (!(cin >> l >> r)) return 0;
 
    vector<int> dp(r + 1, 0);
    dp[1] = 1;
 
    for (int i = 1; i <= r; i++) {
        if (dp[i] == 0) continue;
        
        for (int j = 2 * i; j <= r; j += i) {
            dp[j] = (dp[j] + dp[i]) % MOD;
        }
    }
 
    long long ans = 0;
    for (int i = l; i <= r; i++) {
        ans = (ans + dp[i]) % MOD;
    }
 
    cout << ans << "\n";
 
    return 0;
}