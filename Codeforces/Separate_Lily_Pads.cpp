#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<ll> zp(n);
        for (int i = 0; i < n; i++) {
            cin >> zp[i];
        }
        sort(zp.rbegin(), zp.rend());
        unordered_set<ll> used;
        vector<int> parent(n + 40);
        iota(parent.begin(), parent.end(), 0);
        auto find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        ll mz = 0;
        for (int i = 0; i < n; i++) {
            ll x = zp[i];
            while ((x & (x - 1)) != 0 && used.count(x)) {
                x += (x & -x);
                mz++;
            }
            if ((x & (x - 1)) != 0) {
                used.insert(x);
            } 
            else {
                int e = __builtin_ctzll(x);
                int p = find(e);
                mz += p - e;
                parent[p] = find(p + 1);
            }
        }
        cout << mz << endl;
    }
    return 0;
}