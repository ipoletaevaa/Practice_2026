#include <iostream>
#include <vector>
#include <algorithm>
 
int main() {
    int t;
    std::cin >> t;
 
    while (t--) {
        long long n;
        int k;
        std::cin >> n >> k;
 
        long long mx = 0;
        for (int i = 0; i < k; ++i) {
            long long x;
            std::cin >> x;
            mx = std::max(mx, x);
        }
 
        long long ans = 2 * (n - mx) - k + 1;
        std::cout << ans << '\n';
    }
 
    return 0;
}