#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int wateringPlants(vector<int>& plants, int cap) {
        int ans = 0;
        int c = cap;
        for(int i = 0; i < plants.size(); i++){
            if(c < plants[i]){
                ans += 2*i;
                c = cap;
            }
            c -= plants[i];
            ans++;
           
        }
        return ans;
    }
};
int main() {
    return 0;
}