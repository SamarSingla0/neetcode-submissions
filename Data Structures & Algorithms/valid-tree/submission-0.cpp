class Solution {

    bool dfs(int node, int p, unordered_set<int>&vis, vector<vector<int>>&adj) {
        if(vis.count(node)) return false;

        vis.insert(node);
        for(auto it : adj[node]) {
            if(it == p) continue;

            if(!dfs(it, node, vis, adj)) return false;
        }

        return true;
    }

public:
    bool validTree(int n, vector<vector<int>>& e) {
        if(e.size() > n - 1) return false;

        vector<vector<int>>adj(n);
        for(auto& it : e) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        unordered_set<int>vis;

        if(!dfs(0, -1, vis, adj)) {
            return false;
        }

        return vis.size() == n;
    }
};
