#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        int n = bank.size();
        int ans = 0;
        int prev = 0;
        for(int i = 0; i < n; i++){
            int count = 0;
            for(char x : bank[i]){
                if(x == '1') count++;
            }
            ans += prev * count;
            if(count) prev = count;
        }
        return ans;
    }
};
int main() {
    return 0;
}