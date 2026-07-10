
#include <iostream>
#include <vector>
 
using namespace std;
 
const int MAX_PRIME_NEED = 200000;
vector<long long> primes;
 
void precompute_primes() {
    vector<bool> is_prime(MAX_PRIME_NEED, true);
    is_prime[0] = is_prime[1] = false;
    for (int p = 2; p * p < MAX_PRIME_NEED; p++) {
        if (is_prime[p]) {
            for (int i = p * p; i < MAX_PRIME_NEED; i += p)
                is_prime[i] = false;
        }
    }
    for (int p = 2; p < MAX_PRIME_NEED; p++) {
        if (is_prime[p]) {
            primes.push_back(p);
        }
    }
}
 
void solve() {
    int n;
    cin >> n;
    
    for (int i = 0; i < n; ++i) {
        long long val = primes[i] * primes[i + 1];
        cout << val << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
}
 
int main() {
    
    precompute_primes();
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}