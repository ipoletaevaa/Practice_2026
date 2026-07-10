#include <iostream>
#include <vector>
#include <string>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    string n_str = to_string(n);
    int L = n_str.length();
 
    vector<pair<int, int>> ans;
 
    string pattern = "";
    while (pattern.length() < 10) {
        pattern += n_str;
    }
 
    for (int a = 1; a <= 10000; a++) {
        for (int len = 1; len <= 7; len++) {
            int b = a * L - len;
            if (b < 1 || b > 10000 || b > a * n) {
                continue;
            }
 
            long long expected = (long long)n * a - b;
            
            long long actual = 0;
            for (int i = 0; i < len; i++) {
                actual = actual * 10 + (pattern[i] - '0');
            }
 
            if (expected == actual) {
                ans.push_back({a, b});
            }
        }
    }
 
    cout << ans.size() << "\n";
    for (const auto& p : ans) {
        cout << p.first << " " << p.second << "\n";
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