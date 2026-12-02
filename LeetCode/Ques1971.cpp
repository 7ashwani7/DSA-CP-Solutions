#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int src, int dest) {
        vector<vector<int>> graph(n);
        for (auto& x : edges) {
            int u = x[0];
            int v = x[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        unordered_set<int> visited;
        queue<int> q;
        q.push(src);
        visited.insert(src);
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            if (curr == dest) {
                return true;
            }
            for (int x : graph[curr]) {
                if (!visited.count(x)) {
                    q.push(x);
                    visited.insert(x);
                }
            }
        }
        return false;
    }
};
int main() {
    return 0;
}