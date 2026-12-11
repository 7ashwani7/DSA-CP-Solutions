#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        ll x;
        cin >> n >> x;
        vector<ll> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        ll prev = 0;
        string ans = "";
        bool possible = true;
        for (int i = 0; i < n; i++) {
            ll best = LLONG_MAX;
            char operation = '-';
            if (a[i] >= prev && a[i] < best) {
                best = a[i];
                operation = '-';
            }
            if (a[i] + x >= prev && a[i] + x < best) {
                best = a[i] + x;
                operation = '+';
            }
            if (a[i] * x >= prev && a[i] * x < best) {
                best = a[i] * x;
                operation = '*';
            }
            if (best == LLONG_MAX) {
                possible = false;
                break;
            }
            prev = best;
            ans += operation;
        }
        if (possible) {
            cout << ans << '\n';
        } else {
            cout << -1 << '\n';
        }
    }
    return 0;
}