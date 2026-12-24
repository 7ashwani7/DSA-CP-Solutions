#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<string> a(n);
        vector<pair<int, int>> count;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            int c = 0;
            for (int j = 0; j < m; j++) {
                if (a[i][j] == '#') {
                    c++;
                }
            }
            count.push_back({c, i});
        }
        sort(count.begin(), count   .end());
        bool possible = true;
        for (int i = 1; i < n; i++) {
            int prev = count[i - 1].second;
            int curr = count[i].second;
            for (int j = 0; j < m; j++) {
                if (a[prev][j] == '#' && a[curr][j] == '.') {
                    possible = false;
                    break;
                }
            }
            if (!possible) {
                break;
            }
        }
        cout << (possible ? "YES" : "NO") << '\n';
    }
    return 0;
}