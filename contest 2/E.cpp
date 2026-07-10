#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
 
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string s;
    cin >> s;
    int n = s.size();
    
    long long max_val = 0;
    string ans = s.substr(0, 1);
    
    for (int len = 1; len <= n; len++) {
        unordered_map<string, int> cnt;
        
        for (int i = 0; i + len <= n; i++) {
            string sub = s.substr(i, len);
            cnt[sub]++;
        }
        
        for (auto& p : cnt) {
            long long val = 1LL * len * p.second;
            if (val > max_val) {
                max_val = val;
                ans = p.first;
            }
        }
    }
    
    cout << ans << endl;
    return 0;
}