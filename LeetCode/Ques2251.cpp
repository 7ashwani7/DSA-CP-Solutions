#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        map<int, int> diff;
        for(auto& x : flowers) {
            int start = x[0];
            int end = x[1];
            diff[start]++;
            diff[end + 1]--;
        }
        vector<int> time;
        vector<int> count;
        int curr = 0;
        for(auto& x : diff) {
            curr += x.second;
            time.push_back(x.first);
            count.push_back(curr);
        }
        vector<int> ans;
        for(int p : people) {
            int left = 0;
            int right = time.size() - 1;
            int pos = -1;
            while(left <= right) {
                int mid = left + (right - left) / 2;
                if(time[mid] <= p) {
                    pos = mid;
                    left = mid + 1;
                }
                else {
                    right = mid - 1;
                }
            }
            if(pos == -1){
                ans.push_back(0);
            }
            else{
                ans.push_back(count[pos]);
            }
        }
        return ans;
    }
};
// OR 
class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        vector<int> start, end;
        for (auto& f : flowers) {
            start.push_back(f[0]);
            end.push_back(f[1]);
        }
        sort(start.begin(), start.end());
        sort(end.begin(), end.end());
        vector<int> ans;
        for (int p : people) {
            int started = upper_bound(start.begin(), start.end(), p) - start.begin();
            int ended = lower_bound(end.begin(), end.end(), p) - end.begin();
            ans.push_back(started - ended);
        }
        return ans;
    }
};
int main() {
    return 0;
}