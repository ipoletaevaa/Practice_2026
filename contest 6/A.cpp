#include <iostream>
#include <vector>
#include <algorithm>
 
int n, k;
std::vector<int> a;
int max_xor = 0;
 
void brute_force(int idx, int count, int current_xor) {
    if (count == k) {
        max_xor = std::max(max_xor, current_xor);
        return;
    }
 
    if (idx == n || count + (n - idx) < k) {
        return;
    }
 
    brute_force(idx + 1, count + 1, current_xor ^ a[idx]);
    brute_force(idx + 1, count, current_xor);
}
 
int main() {
    if (!(std::cin >> n >> k)) return 0;
 
    a.resize(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }
 
    brute_force(0, 0, 0);
 
    std::cout << max_xor << "\n";
 
    return 0;
}