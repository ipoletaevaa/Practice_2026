#include <iostream>
#include <vector>
 
using namespace std;
 
const int MOD = 1e9 + 7;
const int MAXN = 5005;
 
int C[MAXN][MAXN];
 
void precompute() {
    for (int i = 0; i < MAXN; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) {
            C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % MOD;
        }
    }
}
 
void solve() {
    int n;
    cin >> n;
 
    long long total_ans = 0;
 
    for (int m = 0; m <= n; m++) {
        for (int v = 1; v <= n + m + 1; v++) {
            int c = v - m - 1;
            if (c < 0) continue;
            
            long long ways = 0;
            if (v <= n) {
                if (c <= v - 1 && (m - c) <= (n - v) && (m - c) >= 0) {
                    ways = (1LL * C[v - 1][c] * C[n - v][m - c]) % MOD;
                }
            } else {
                if (v == 2 * m + 1) {
                    ways = C[n][m];
                }
            }
 
            if (ways > 0) {
                total_ans = (total_ans + ways * v) % MOD;
            }
        }
    }
 
    cout << total_ans << "\n";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    precompute();
 
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}