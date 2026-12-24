#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<ll> hq(n + 1);
        for (int i = 1; i <= n; i++) {
            cin >> hq[i];
        }
        bool possible = true;
        for (int i = 1; i < n; i++) {
            if (abs(hq[i] - hq[i + 1]) > 1) {
                possible = false;
                break;
            }
        }
        if (!possible) {
            cout << -1 << endl;
            continue;
        }
        vector<ll> L(n + 1), R(n + 1);
        unordered_map<ll, int> first, last;
        for (int i = 1; i <= n; i++) {
            L[i] = hq[i] + i;
            R[i] = hq[i] - i;
            if (!first.count(L[i])) {
                first[L[i]] = i;
            }
            last[R[i]] = i;
        }
        vector<pair<int, int>> v;
        for (int i = 1; i <= n; i++) {
            int l = first[L[i]];
            int r = last[R[i]];
            v.push_back({l, r});
        }
        sort(v.begin(), v.end());
        priority_queue<int> pq;
        int pos = 1;
        int idx = 0;
        int wv = 0;
        while (pos <= n) {
            while (idx < n && v[idx].first <= pos) {
                pq.push(v[idx].second);
                idx++;
            }
            while (!pq.empty() && pq.top() < pos) {
                pq.pop();
            }
            if (pq.empty()) {
                possible = false;
                break;
            }
            int r = pq.top();
            pq.pop();
            wv++;
            pos = r + 1;
        }
        cout << (possible ? wv : -1) << endl;
    }
    return 0;
}