class Solution {
public:
    int networkDelayTime(vector<vector<int>>& a, int n, int k) {
        vector<int> dist(n+1, INT_MAX);
        vector<vector<pair<int, int>>> adj(n + 1);

        for(auto it : a) {
            adj[it[0]].push_back({it[1], it[2]});
        }

        priority_queue<pair<int, int>, 
        vector<pair<int, int>>, 
        greater<pair<int, int>>> pq;

        dist[k] = 0;
        pq.push({0, k});

        while(!pq.empty()) {
            auto [time, node] = pq.top();
            pq.pop();

            if(time > dist[node]) continue;

            for(auto it : adj[node]) {
                int next = it.first;
                int wt = it.second;

                if(time + wt < dist[next]) {
                    dist[next] = time + wt;
                    pq.push({dist[next], next});
                }
            }
        }

        int ans = *max_element(dist.begin()+1, dist.end());

        if(ans == INT_MAX) return -1;

        return ans;
    }
};