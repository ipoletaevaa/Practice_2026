#include <iostream>
 
int main() {
    int t;
    std::cin >> t;
    
    while (t--) {
        int sum = 0;
        int mx = -100; 
        
        for (int i = 0; i < 7; i++) {
            int a;
            std::cin >> a;
            sum += a;
            if (a > mx) {
                mx = a;
            }
        }
        
        int answer = -sum + 2 * mx;
        std::cout << answer << '\n';
    }
    
    return 0;
}