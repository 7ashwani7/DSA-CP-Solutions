#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        map<pair<int, ll>, ll> mp;
        int p = 0;
        ll sum = 0;
        ll tw = 0;
        mp[{p, sum}]++;
        for (int i = 0; i < n; i++) {
            char ch;
            cin >> ch;
            if (ch == 'S') {
                p ^= 1;
                sum = -sum;
            }
            else {
                ll gk;
                cin >> gk;
                sum += gk;
            }
            tw += mp[{p, sum}];
            mp[{p, sum}]++;
        }
        cout << tw << endl;
    }
    return 0;
}