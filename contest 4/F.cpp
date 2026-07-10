#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    int ans = 1;
    vector<int> current_divisors;
 
    for (int i = 0; i < n; i++) {
        if (x % a[i] != 0) {
            continue;
        }
 
        bool found = false;
        if (a[i] == x) {
            found = true;
        } else {
            for (int d : current_divisors) {
                if ((long long)d * a[i] == x) {
                    found = true;
                    break;
                }
            }
        }
 
        if (found) {
            ans++;
            current_divisors.clear();
            if (x % a[i] == 0) {
                current_divisors.push_back(a[i]);
            }
        } else {
            int sz = current_divisors.size();
            for (int j = 0; j < sz; j++) {
                long long next_div = (long long)current_divisors[j] * a[i];
                if (x % next_div == 0) {
                    current_divisors.push_back(next_div);
                }
            }
            current_divisors.push_back(a[i]);
            
            sort(current_divisors.begin(), current_divisors.end());
            current_divisors.erase(unique(current_divisors.begin(), current_divisors.end()), current_divisors.end());
        }
    }
 
    cout << ans << "\n";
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