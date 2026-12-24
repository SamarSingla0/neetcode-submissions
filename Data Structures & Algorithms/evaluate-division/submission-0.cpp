class Solution {
public:
    void dfs(unordered_map<string, vector<pair<string, double>>>& adj,
             string src, string dst,
             unordered_set<string>& vis,
             double product, double& ans) {

        if(src == dst) {
            ans = product;
            return;
        }

        vis.insert(src);

        for(auto it : adj[src]) {
            string node = it.first;
            double val = it.second;

            if(!vis.count(node)) {
                dfs(adj, node, dst, vis, product * val, ans);

                if(ans != -1.0) return;
            }
        }
    }

    vector<double> calcEquation(vector<vector<string>>& equations,
                                vector<double>& values,
                                vector<vector<string>>& queries) {

        int n = equations.size();

        unordered_map<string, vector<pair<string, double>>> adj;

        for(int i = 0; i < n; i++) {
            string u = equations[i][0];
            string v = equations[i][1];

            double val = values[i];

            adj[u].push_back({v, val});
            adj[v].push_back({u, 1.0 / val});
        }

        vector<double> res;

        for(auto it : queries) {
            string src = it[0];
            string dst = it[1];

            double ans = -1.0;
            double product = 1.0;

            if(adj.find(src) != adj.end() && adj.find(dst) != adj.end()) {
                unordered_set<string> vis;
                dfs(adj, src, dst, vis, product, ans);
            }

            res.push_back(ans);
        }

        return res;
    }
};