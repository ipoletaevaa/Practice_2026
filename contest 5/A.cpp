#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
int main() {
    int n;
    if (!(cin >> n)) return 0;
 
    vector<vector<int>> a(n);
    for (int i = 0; i < n; ++i) {
        a[i].resize(i + 1);
        for (int j = 0; j <= i; ++j) {
            cin >> a[i][j];
        }
    }
 
    vector<vector<int>> dp(n);
    for (int i = 0; i < n; ++i) {
        dp[i].resize(i + 1, 0);
    }
 
    dp[0][0] = a[0][0];
 
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j <= i; ++j) {
            dp[i + 1][j] = max(dp[i + 1][j], dp[i][j] + a[i + 1][j]);
            dp[i + 1][j + 1] = max(dp[i + 1][j + 1], dp[i][j] + a[i + 1][j + 1]);
        }
    }
 
    int ans = 0;
    for (int j = 0; j < n; ++j) {
        ans = max(ans, dp[n - 1][j]);
    }
 
    cout << ans << "\n";
 
    return 0;
}