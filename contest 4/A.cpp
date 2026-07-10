#include <iostream>
#include <algorithm>
 
int main() {
    int t;
    std::cin >> t;
 
    while (t--) {
        int a, b, c;
        std::cin >> a >> b >> c;
 
        int best = 0;
 
        for (int add_a = 0; add_a <= 5; ++add_a) {
            for (int add_b = 0; add_b <= 5 - add_a; ++add_b) {
                for (int add_c = 0; add_c <= 5 - add_a - add_b; ++add_c) {
                    int cur = (a + add_a) * (b + add_b) * (c + add_c);
                    best = std::max(best, cur);
                }
            }
        }
 
        std::cout << best << '\n';
    }
 
    return 0;
}