#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        int n = changed.size();
        if (n % 2 != 0) return {};
        vector<int> ans;
        sort(changed.begin(), changed.end());
        unordered_map<int, int> mp;
        for (int x : changed) {
            mp[x]++;
        }
        for (int x : changed) {
            if (mp[x] == 0) continue;
            if (mp[2 * x] == 0) return {};
            ans.push_back(x);
            mp[x]--;
            mp[2 * x]--;
        }
        return ans;
    }
};
int main() {
    return 0;
}