#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;
        int time = a;
        for (int i = 1; i <= k; i++) {
            if (time >= l && time <= r) {
                time = r + 1;
            }
            if (i < k) {
                time += d;
            }
        }
        cout << time << endl;
    }
    return 0;
}
