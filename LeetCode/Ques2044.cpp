#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int ans = 0;
    int mx = 0;
    void solve(vector<int>& nums, int i, int currOR) {
        if (i == nums.size()) {
            if (currOR == mx) {
                ans++;
            }
            return;
        }
        solve(nums, i + 1, currOR | nums[i]);
        solve(nums, i + 1, currOR);
    }
    int countMaxOrSubsets(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            mx |= nums[i];
        }
        solve(nums, 0, 0);
        return ans;
    }
};
int main() {
    return 0;
}