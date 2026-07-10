#include <iostream>
#include <vector>
#include <numeric>
 
using namespace std;
 
void solve() {
    int n;
    long long k;
    cin >> n >> k;
    
    vector<long long> a(n);
    long long total_strength = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        total_strength += a[i];
    }
    
    if (k >= total_strength) {
        cout << n << "\n";
        return;
    }
    
    long long k_front = (k + 1) / 2;
    long long k_back = k / 2;
    
    int left = 0;
    int right = n - 1;
    
    while (left <= right && k_front > 0) {
        if (a[left] <= k_front) {
            k_front -= a[left];
            left++;
        } else {
            a[left] -= k_front;
            k_front = 0;
        }
    }
    
    while (right >= left && k_back > 0) {
        if (a[right] <= k_back) {
            k_back -= a[right];
            right--;
        } else {
            a[right] -= k_back;
            k_back = 0;
        }
    }
    
    int sunken = n - (right - left + 1);
    cout << sunken << "\n";
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}