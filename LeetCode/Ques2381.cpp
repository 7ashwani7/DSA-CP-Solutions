#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        vector<int> diff(n + 1, 0);
        for (auto& x : shifts) {
            int start = x[0];
            int end = x[1];
            int dir = x[2];
            if (dir == 1) {
                diff[start]++;
                diff[end + 1]--;
            } else {
                diff[start]--;
                diff[end + 1]++;
            }
        }
        int shift = 0;
        for (int i = 0; i < n; i++) {
            shift += diff[i];
            int val = (s[i] - 'a' + shift) % 26;
            if (val < 0) {
                val += 26;
            }
            s[i] = 'a' + val;
        }
        return s;
    }
};
int main() {
    return 0;
}