#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    long long c, d;
    cin >> n >> c >> d;
 
    int total_elements = n * n;
    vector<long long> b(total_elements);
    long long min_val = 2e9;
 
    for (int i = 0; i < total_elements; ++i) {
        cin >> b[i];
        if (b[i] < min_val) {
            min_val = b[i];
        }
    }
 
    vector<vector<long long>> a(n, vector<long long>(n));
    a[0][0] = min_val;
 
    for (int i = 1; i < n; ++i) {
        a[i][0] = a[i - 1][0] + c;
    }
 
    for (int i = 0; i < n; ++i) {
        for (int j = 1; j < n; ++j) {
            a[i][j] = a[i][j - 1] + d;
        }
    }
 
    vector<long long> expected_elements;
    expected_elements.reserve(total_elements);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            expected_elements.push_back(a[i][j]);
        }
    }
 
    sort(b.begin(), b.end());
    sort(expected_elements.begin(), expected_elements.end());
 
    if (b == expected_elements) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
 
    return 0;
}