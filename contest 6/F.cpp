#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
 
using namespace std;
 
int main() {
    int n;
    long long x;
    if (!(cin >> n >> x)) return 0;
 
    vector<long long> w(n);
    for (int i = 0; i < n; i++) {
        cin >> w[i];
    }
 
    int n1 = n / 2;
    int n2 = n - n1;
 
    int size1 = 1 << n1;
    vector<pair<long long, int>> half1(size1);
 
    for (int i = 0; i < size1; i++) {
        long long current_sum = 0;
        for (int j = 0; j < n1; j++) {
            if ((i >> j) & 1) current_sum += w[j];
            else current_sum -= w[j];
        }
        half1[i] = {current_sum, i};
    }
 
    sort(half1.begin(), half1.end());
 
    int size2 = 1 << n2;
    for (int i = 0; i < size2; i++) {
        long long current_sum = 0;
        for (int j = 0; j < n2; j++) {
            if ((i >> j) & 1) current_sum += w[n1 + j];
            else current_sum -= w[n1 + j];
        }
 
        long long target = x - current_sum;
 
        pair<long long, int> target_pair = {target, 0};
        auto it = lower_bound(half1.begin(), half1.end(), target_pair, [](const pair<long long, int>& a, const pair<long long, int>& b) {
            return a.first < b.first;
        });
 
        if (it != half1.end() && it->first == target) {
            string result = "";
            int m1 = it->second;
            for (int j = 0; j < n1; j++) {
                if ((m1 >> j) & 1) result += 'R';
                else result += 'L';
            }
            for (int j = 0; j < n2; j++) {
                if ((i >> j) & 1) result += 'R';
                else result += 'L';
            }
            cout << result << "\n";
            return 0;
        }
    }
 
    return 0;
}