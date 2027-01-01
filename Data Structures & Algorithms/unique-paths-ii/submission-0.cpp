class Solution {
public:
    int f(int m, int n, int i, int j, vector<vector<int>>&dp, vector<vector<int>>&arr) {

        if(i >= m || j >= n) return 0;

        if(arr[i][j] == 1) return 0;

        if(i == m-1 && j == n-1) return 1;

        if(dp[i][j] != -1) return dp[i][j];

        int down = f(m, n, i+1, j, dp, arr);
        int right = f(m, n, i, j+1, dp, arr);

        return dp[i][j] = down + right;
    }

    int uniquePathsWithObstacles(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();

        vector<vector<int>>dp(m, vector<int>(n, -1));

        return f(m, n, 0, 0, dp, arr);
    }
};