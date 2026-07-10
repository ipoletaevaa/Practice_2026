#include <iostream>
#include <vector>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    
    for (int i = 0; i < n; ++i) {
        int small = i + 1;
        int median = n + 2 * i + 1;
        int large = n + 2 * i + 2;
        
        cout << small << " " << median << " " << large << " ";
    }
    cout << "\n";
}
 
int main() {
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}