#include <iostream>
#include <string>
#include <vector>
 
std::vector<int> build_pi(const std::string& p) {
    int m = static_cast<int>(p.size());
    std::vector<int> pi(m, 0);
    for (int i = 1; i < m; ++i) {
        int j = pi[i - 1];
        while (j > 0 && p[i] != p[j]) {
            j = pi[j - 1];
        }
        if (p[i] == p[j]) {
            ++j;
        }
        pi[i] = j;
    }
    return pi;
}
 
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
 
    std::string a, b;
    std::cin >> a >> b;
 
    int n = static_cast<int>(a.size());
    if (n == 0) {
        std::cout << 0 << '\n';
        return 0;
    }
 
    if (a == b) {
        std::cout << 0 << '\n';
        return 0;
    }
 
    std::string text = a + a;
    std::vector<int> pi = build_pi(b);
 
    int answer = -1;
    int j = 0;
 
    for (int i = 0; i < 2 * n - 1; ++i) {
        while (j > 0 && text[i] != b[j]) {
            j = pi[j - 1];
        }
        if (text[i] == b[j]) {
            ++j;
        }
        if (j == n) {
            int pos = i - n + 1;
            if (pos < n) {
                int k = (n - pos) % n;
                if (answer == -1 || k < answer) {
                    answer = k;
                }
            }
            j = pi[j - 1];
        }
    }
 
    std::cout << answer << '\n';
    return 0;
}