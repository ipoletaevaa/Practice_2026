#include <iostream>
#include <vector>
#include <numeric>
 
using namespace std;
 
const int MOD = 998244353;
 
long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}
 
long long modInverse(long long n) {
    return power(n, MOD - 2);
}
 
int main() {
    int n, x;
    if (!(cin >> n >> x)) return 0;
 
    vector<int> a(n);
    int max_sum = 0;
    long long total_outcomes = 1;
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        max_sum += a[i];
        total_outcomes = (total_outcomes * a[i]) % MOD;
    }
 
    if (x > max_sum) {
        cout << 0 << "\n";
        return 0;
    }
 
    vector<long long> dp(max_sum + 1, 0);
    dp[0] = 1;
 
    int current_max_sum = 0;
 
    for (int i = 0; i < n; i++) {
        int faces = a[i];
        vector<long long> next_dp(max_sum + 1, 0);
        vector<long long> pref(current_max_sum + 1, 0);
 
        pref[0] = dp[0];
        for (int s = 1; s <= current_max_sum; s++) {
            pref[s] = (pref[s - 1] + dp[s]) % MOD;
        }
 
        for (int s = i + 1; s <= current_max_sum + faces; s++) {
            int r = min(s - 1, current_max_sum);
            int l = s - faces;
            
            if (l <= r && r >= 0) {
                long long sum = pref[r];
                if (l > 0) {
                    sum = (sum - pref[l - 1] + MOD) % MOD;
                }
                next_dp[s] = sum;
            }
        }
        
        current_max_sum += faces;
        dp = move(next_dp);
    }
 
    long long valid_ways = 0;
    for (int s = x; s <= max_sum; s++) {
        valid_ways = (valid_ways + dp[s]) % MOD;
    }
 
    long long ans = (valid_ways * modInverse(total_outcomes)) % MOD;
    cout << ans << "\n";
 
    return 0;
}