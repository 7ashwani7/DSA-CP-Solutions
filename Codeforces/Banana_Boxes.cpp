#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> pos(n + 1);
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            pos[x] = i;
        }
        int current = 1;
        ll ans = 0;
        for (int i = n; i >= 1; i--) {
            ans += abs(current - pos[i]);
            current = pos[i];
        }
        cout << ans << endl;
    }
    return 0;
}