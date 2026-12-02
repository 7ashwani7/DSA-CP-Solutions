#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int gcd(int a, int b){
        if(b == 0) return a;
        return gcd(b , a % b);
    }
    int findGCD(vector<int>& nums) {
        int mx = *max_element(nums.begin() , nums.end());
        int mn = *min_element(nums.begin() , nums.end());
        return gcd(mn , mx);
    }
};
int main() {
    return 0;
}