#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
int main() {
    int n, m;
    if (!(cin >> n >> m)) return 0;
 
    vector<vector<int>> a(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
 
    vector<vector<int>> dp(n, vector<int>(m, 0));
    dp[0][0] = a[0][0];
 
    for (int j = 1; j < m; j++) {
        dp[0][j] = dp[0][j - 1] + a[0][j];
    }
 
    for (int i = 1; i < n; i++) {
        dp[i][0] = dp[i - 1][0] + a[i][0];
    }
 
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            dp[i][j] = a[i][j] + max({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]});
        }
    }
 
    cout << dp[n - 1][m - 1] << "\n";
 
    return 0;
}