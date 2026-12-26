class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& a, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);

        for(auto it : a) {
            adj[it[0]].push_back({it[1], it[2]});
        }

        vector<int> dis(n, 1e9);
        dis[src] = 0;

        queue<pair<int, pair<int, int>>> q;
        q.push({src, {0, 0}});

        while(!q.empty()) {
            auto it = q.front();
            q.pop();

            int node = it.first;
            int dist = it.second.first;
            int stop = it.second.second;

            if(stop > k) continue;

            for(auto i : adj[node]) {
                int rd = i.second;
                int nod = i.first;

                if(rd + dist < dis[nod]) {
                    dis[nod] = rd + dist;
                    q.push({nod, {rd + dist, stop + 1}});
                }
            }
        }

        return dis[dst] == 1e9 ? -1 : dis[dst];
    }
};