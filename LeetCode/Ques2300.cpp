#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        int maxPotionVal = *max_element(potions.begin(), potions.end());
        vector<int> potionsCount(maxPotionVal + 1, 0);
        vector<int> ans;
        for (int p : potions) {
            potionsCount[p]++;
        }
        for (int i = maxPotionVal - 1; i >= 0; i--) {
            potionsCount[i] += potionsCount[i + 1];
        }
        for (int s : spells) {
            long long minPotionVal = success / s + (success % s != 0);
            if (minPotionVal > maxPotionVal) {
                ans.push_back(0);
            } else {
                ans.push_back(potionsCount[minPotionVal]);
            }
        }
        return ans;
    }
};
// OR 
class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        int n = spells.size();
        int m = potions.size();
        sort(potions.begin(), potions.end());
        vector<int> ans(n);
        for (int i = 0; i < n; i++) {
            int low = 0;
            int high = m - 1;
            while (low <= high) {
                int mid = low + (high - low) / 2;
                if (1LL * spells[i] * potions[mid] >= success) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            }
            ans[i] = m - low;
        }
        return ans;
    }
};
int main() {
    return 0;
}