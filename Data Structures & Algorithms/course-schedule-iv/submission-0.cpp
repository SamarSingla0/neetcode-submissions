
class Solution {
public:
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& pre, vector<vector<int>>& queries) {
        vector<int> adj[n];

        for(auto it : pre) {
            adj[it[0]].push_back(it[1]);
        }

        vector<int> indegree(n, 0);

        for(int i = 0; i < n; i++) {
            for(auto it : adj[i]) indegree[it]++;
        }

        queue<int> q;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) q.push(i);
        }

        vector<int> topo;

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            topo.push_back(node);

            for(auto it : adj[node]) {
                indegree[it]--;
                if(indegree[it] == 0) q.push(it);
            }
        }

        // Added: reachability matrix
        vector<vector<bool>> vis(n, vector<bool>(n, false));

        for(auto node : topo) {
            for(auto it : adj[node]) {

                vis[node][it] = true;

                for(int j = 0; j < n; j++) {
                    if(vis[j][node]) {
                        vis[j][it] = true;
                    }
                }
            }
        }

        vector<bool> ans;

        for(int i = 0; i < queries.size(); i++) {
            int u = queries[i][0];
            int v = queries[i][1];

            ans.push_back(vis[u][v]);
        }

        return ans;
    }
};
