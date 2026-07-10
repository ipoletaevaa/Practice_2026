#include <iostream>
#include <algorithm>
 
using namespace std;
 
void solve() {
    long long n, a, b;
    cin >> n >> a >> b;
 
    if (2 * a <= b) {
        cout << n * a << "\n";
    } else {
        cout << (n / 2) * b + (n % 2) * a << "\n";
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