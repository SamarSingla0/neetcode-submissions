class Solution {
public:
    int f(vector<vector<int>>&arr, int m, int n, vector<vector<int>>&dp, int i, int j) {
        if(i >= m || j >= n) return INT_MAX;

        if(i == m-1 && j == n-1) return arr[i][j];

        if(dp[i][j] != -1) return dp[i][j];

        int right = f(arr, m, n, dp, i, j+1);
        int down = f(arr, m, n, dp, i+1, j);

        return dp[i][j] = arr[i][j] + min(right, down);
    }

    int minPathSum(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();

        vector<vector<int>>dp(m, vector<int>(n, -1));

        return f(arr, m, n, dp, 0, 0);
    }
};