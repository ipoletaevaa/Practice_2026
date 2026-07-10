#include <iostream>
#include <vector>
#include <map>
 
using namespace std;
 
void solve() {
    int n, m, k;
    if (!(cin >> n >> m >> k)) return;
 
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    map<int, int> count_b;
    for (int i = 0; i < m; ++i) {
        int b;
        cin >> b;
        count_b[b]++;
    }
 
    map<int, int> count_window;
    int current_matches = 0;
 
    for (int i = 0; i < m; ++i) {
        int val = a[i];
        count_window[val]++;
        if (count_b.count(val) && count_window[val] <= count_b[val]) {
            current_matches++;
        }
    }
 
    int good_segments = 0;
    if (current_matches >= k) {
        good_segments++;
    }
 
    for (int i = m; i < n; ++i) {
        int leave_val = a[i - m];
        if (count_b.count(leave_val) && count_window[leave_val] <= count_b[leave_val]) {
            current_matches--;
        }
        count_window[leave_val]--;
 
        int enter_val = a[i];
        count_window[enter_val]++;
        if (count_b.count(enter_val) && count_window[enter_val] <= count_b[enter_val]) {
            current_matches++;
        }
 
        if (current_matches >= k) {
            good_segments++;
        }
    }
 
    cout << good_segments << "\n";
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