#include <iostream>
#include <string>
#include <vector>
#include <numeric>
#include <algorithm>
 
using namespace std;
 
vector<int> build_suffix_array(const string& s) {
    int n = s.length();
    vector<int> p(n), c(n);
    vector<pair<char, int>> a(n);
    for (int i = 0; i < n; i++) a[i] = {s[i], i};
    sort(a.begin(), a.end());
 
    for (int i = 0; i < n; i++) p[i] = a[i].second;
    c[p[0]] = 0;
    for (int i = 1; i < n; i++) {
        if (a[i].first == a[i - 1].first) {
            c[p[i]] = c[p[i - 1]];
        } else {
            c[p[i]] = c[p[i - 1]] + 1;
        }
    }
 
    int k = 0;
    while ((1 << k) < n) {
        vector<int> p_new(n);
        for (int i = 0; i < n; i++) {
            p_new[i] = (p[i] - (1 << k) + n) % n;
        }
 
        vector<int> cnt(n, 0);
        for (int i = 0; i < n; i++) {
            cnt[c[p_new[i]]]++;
        }
        vector<int> pos(n);
        pos[0] = 0;
        for (int i = 1; i < n; i++) {
            pos[i] = pos[i - 1] + cnt[i - 1];
        }
        for (int i = 0; i < n; i++) {
            p[pos[c[p_new[i]]]++] = p_new[i];
        }
 
        vector<int> c_new(n);
        c_new[p[0]] = 0;
        for (int i = 1; i < n; i++) {
            pair<int, int> prev = {c[p[i - 1]], c[(p[i - 1] + (1 << k)) % n]};
            pair<int, int> curr = {c[p[i]], c[(p[i] + (1 << k)) % n]};
            if (prev == curr) {
                c_new[p[i]] = c_new[p[i - 1]];
            } else {
                c_new[p[i]] = c_new[p[i - 1]] + 1;
            }
        }
        c = c_new;
        k++;
    }
    return p;
}
 
vector<int> build_lcp(const string& s, const vector<int>& p) {
    int n = s.length();
    vector<int> rank(n, 0);
    for (int i = 0; i < n; i++) {
        rank[p[i]] = i;
    }
 
    int k = 0;
    vector<int> lcp(n - 1, 0);
    for (int i = 0; i < n; i++) {
        if (rank[i] == n - 1) {
            k = 0;
            continue;
        }
        int j = p[rank[i] + 1];
        while (i + k < n && j + k < n && s[i + k] == s[j + k]) {
            k++;
        }
        lcp[rank[i]] = k;
        if (k > 0) {
            k--;
        }
    }
    return lcp;
}
 
int main() {
 
    string s;
    if (cin >> s) {
        s += "$";
        int n = s.length();
 
        vector<int> p = build_suffix_array(s);
        vector<int> lcp = build_lcp(s, p);
 
        long long total_substrings = 0;
        for (int i = 1; i < n; i++) {
            total_substrings += (n - 1 - p[i]);
        }
 
        long long lcp_sum = 0;
        for (int x : lcp) {
            lcp_sum += x;
        }
 
        cout << total_substrings - lcp_sum << "\n";
    }
 
    return 0;
}
