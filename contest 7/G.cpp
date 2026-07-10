#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n, m;
    cin >> n >> m;
 
    vector<vector<int>> a(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
 
    int start_val = a[0][0];
    vector<int> divisors;
    for (int i = 1; i * i <= start_val; i++) {
        if (start_val % i == 0) {
            divisors.push_back(i);
            if (i * i != start_val) {
                divisors.push_back(start_val / i);
            }
        }
    }
 
    sort(divisors.rbegin(), divisors.rend());
 
    vector<vector<bool>> dp(n, vector<bool>(m, false));
 
    for (int g : divisors) {
        if (a[n - 1][m - 1] % g != 0) {
            continue;
        }
 
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (a[i][j] % g != 0) {
                    dp[i][j] = false;
                } else if (i == 0 && j == 0) {
                    dp[i][j] = true;
                } else {
                    bool up = (i > 0) ? dp[i - 1][j] : false;
                    bool left = (j > 0) ? dp[i][j - 1] : false;
                    dp[i][j] = up || left;
                }
            }
        }
 
        if (dp[n - 1][m - 1]) {
            cout << g << "\n";
            return;
        }
    }
}
 
int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
