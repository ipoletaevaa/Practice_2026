#include <iostream>
#include <string>
#include <vector>
#include <numeric>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
 
    for (int k = n; k >= 1; --k) {
        vector<int> diff(n + 1, 0);
        int current_flips = 0;
        bool possible = true;
 
        for (int i = 0; i < n; ++i) {
            current_flips ^= diff[i];
            int current_val = (s[i] - '0') ^ current_flips;
 
            if (current_val == 0) {
                if (i + k > n) {
                    possible = false;
                    break;
                }
                current_flips ^= 1;
                diff[i + k] ^= 1;
            }
        }
 
        if (possible) {
            cout << k << "\n";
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