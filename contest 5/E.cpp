#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
 
using namespace std;
 
int main() {
    int n, m;
    if (!(cin >> n >> m)) return 0;
 
    vector<vector<long long>> a(n + 1, vector<long long>(m + 1));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }
 
    vector<vector<long long>> dp(n + 1, vector<long long>(m + 1, -1));
    vector<vector<int>> in_degree(n + 1, vector<int>(m + 1, 0));
 
    int di[] = {-1, 1, 2, 2};
    int dj[] = {2, 2, -1, 1};
 
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            for (int k = 0; k < 4; k++) {
                int ni = i + di[k];
                int nj = j + dj[k];
                if (ni >= 1 && ni <= n && nj >= 1 && nj <= m) {
                    in_degree[ni][nj]++;
                }
            }
        }
    }
 
    queue<pair<int, int>> q;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (in_degree[i][j] == 0) {
                q.push(make_pair(i, j));
            }
        }
    }
 
    dp[1][1] = a[1][1];
    long long max_gold = a[1][1];
 
    while (!q.empty()) {
        pair<int, int> curr = q.front();
        int i = curr.first;
        int j = curr.second;
        q.pop();
 
        if (dp[i][j] != -1) {
            max_gold = max(max_gold, dp[i][j]);
        }
 
        for (int k = 0; k < 4; k++) {
            int ni = i + di[k];
            int nj = j + dj[k];
 
            if (ni >= 1 && ni <= n && nj >= 1 && nj <= m) {
                if (dp[i][j] != -1) {
                    dp[ni][nj] = max(dp[ni][nj], dp[i][j] + a[ni][nj]);
                }
                in_degree[ni][nj]--;
                if (in_degree[ni][nj] == 0) {
                    q.push(make_pair(ni, nj));
                }
            }
        }
    }
 
    cout << max_gold << "\n";
 
    return 0;
}