
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, pair<int, int>>> q;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 2) {
                    q.push({0, {i,j}});
                }
            }
        }

        int drow[] = {0, 0, 1, -1};
        int dcol[] = {-1, 1, 0, 0};

        int time = 0;

        while(!q.empty()) {
            auto it = q.front();
            q.pop();

            int t = it.first;
            int i = it.second.first;
            int j = it.second.second;

            time = max(time, t);

            for(int k = 0; k < 4; k++) {
                int nrow = i + drow[k];
                int ncol = j + dcol[k];

                if(nrow >= 0 && nrow < n &&
                   ncol >= 0 && ncol < m &&
                   grid[nrow][ncol] == 1) {

                    grid[nrow][ncol] = 2;
                    q.push({t+1, {nrow, ncol}});
                }
            }
        }

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 1) return -1;
            }
        }

        return time;
    }
};
