
class Solution {
public:

    void dfs(vector<vector<int>>& grid, int i, int j, int& cnt) {
        grid[i][j] = 0;
        cnt++;

        int n = grid.size();
        int m = grid[0].size();

        int drow[] = {0, 0, -1, 1};
        int dcol[] = {-1, 1, 0, 0};

        for(int k = 0; k < 4; k++) {
            int nrow = i + drow[k];
            int ncol = j + dcol[k];

            if(nrow >= 0 && nrow < n &&
               ncol >= 0 && ncol < m &&
               grid[nrow][ncol] == 1) {

                dfs(grid, nrow, ncol, cnt);
            }
        }
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int ans = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 1) {
                    int cnt = 0;
                    dfs(grid, i, j, cnt);
                    ans = max(ans, cnt);
                }
            }
        }

        return ans;
    }
};
