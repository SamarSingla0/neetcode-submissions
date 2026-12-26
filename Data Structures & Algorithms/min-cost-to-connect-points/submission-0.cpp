class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& a) {
        int n = a.size();

        vector<int> vis(n, 0);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;

        pq.push({0, 0});

        int ans = 0;
        int connected = 0;

        while(connected < n) {
            auto [cost, u] = pq.top();
            pq.pop();

            if(vis[u]) continue;

            vis[u] = 1;
            connected++;
            ans += cost;

            for(int i = 0; i < n; i++) {
                if(!vis[i]) {
                    int diff = abs(a[u][0] - a[i][0]) + abs(a[u][1] - a[i][1]);
                    pq.push({diff, i});
                }
            }
        }

        return ans;
    }
};