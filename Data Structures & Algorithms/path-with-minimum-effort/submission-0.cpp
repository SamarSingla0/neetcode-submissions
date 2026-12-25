class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& a) {
        int dr[] = {0, 1, 0, -1};
        int dc[] = {-1, 0, 1, 0};

        priority_queue<pair<int, pair<int, int>>, 
        vector<pair<int, pair<int, int>>>, 
        greater<pair<int, pair<int, int>>>> pq;

        int n = a.size();
        int m = a[0].size();

        vector<vector<int>> dis(n, vector<int>(m, 1e9));
        dis[0][0] = 0;

        pq.push({0, {0, 0}});

        while (!pq.empty()) {
            auto it = pq.top();
            pq.pop();

            int diff = it.first;
            int i = it.second.first;
            int j = it.second.second;

            if (i == n - 1 && j == m - 1) return diff;

            for (int k = 0; k < 4; k++) {
                int nr = i + dr[k];
                int nc = j + dc[k];

                if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
                    int newef = max(abs(a[i][j] - a[nr][nc]), diff);

                    if (newef < dis[nr][nc]) {
                        dis[nr][nc] = newef;
                        pq.push({newef, {nr, nc}});
                    }
                }
            }
        }

        return 0;
    }
};