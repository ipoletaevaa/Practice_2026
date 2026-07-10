#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
 
std::vector<int> odd_palindrome_radius(const std::string& s) {
    int n = static_cast<int>(s.size());
    std::vector<int> d(n, 0);
    int left = 0, right = -1;
 
    for (int i = 0; i < n; ++i) {
        int radius = (i > right) ? 1 : std::min(d[left + right - i], right - i + 1);
        while (i - radius >= 0 && i + radius < n && s[i - radius] == s[i + radius]) {
            ++radius;
        }
        d[i] = radius - 1;
        if (i + d[i] > right) {
            left = i - d[i];
            right = i + d[i];
        }
    }
    return d;
}
 
std::vector<int> even_palindrome_radius(const std::string& s) {
    int n = static_cast<int>(s.size());
    std::vector<int> d(n, 0);
    int left = 0, right = -1;
 
    for (int i = 0; i < n; ++i) {
        int radius = (i > right) ? 0 : std::min(d[left + right - i + 1], right - i + 1);
        while (i - radius - 1 >= 0 && i + radius < n && s[i - radius - 1] == s[i + radius]) {
            ++radius;
        }
        d[i] = radius;
        if (i + d[i] - 1 > right) {
            left = i - d[i];
            right = i + d[i] - 1;
        }
    }
    return d;
}
 
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
 
    std::string s;
    std::cin >> s;
 
    int n = static_cast<int>(s.size());
    int answer = 1;
 
    std::vector<int> odd = odd_palindrome_radius(s);
    for (int i = 0; i < n; ++i) {
        if (i - odd[i] == 0) {
            answer = std::max(answer, 2 * odd[i] + 1);
        }
    }
 
    std::vector<int> even = even_palindrome_radius(s);
    for (int i = 0; i < n; ++i) {
        if (i - even[i] == 0 && even[i] > 0) {
            answer = std::max(answer, 2 * even[i]);
        }
    }
 
    std::cout << answer << '\n';
    return 0;
}