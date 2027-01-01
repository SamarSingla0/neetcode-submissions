class Solution {
public:
    int f(int n, int m, int i, int j, string&a, string&b, vector<vector<int>>&dp) {

        if(i >= n || j >= m) return 0;

        if(dp[i][j] != -1) return dp[i][j];

        if(a[i] == b[j]) {
            return dp[i][j] = 1 + f(n, m, i+1, j+1, a, b, dp);
        }
        else {
            return dp[i][j] = max(
                f(n, m, i, j+1, a, b, dp),
                f(n, m, i+1, j, a, b, dp)
            );
        }
    }

    int longestCommonSubsequence(string a, string b) {
        int n = a.size();
        int m = b.size();

        vector<vector<int>>dp(n, vector<int>(m, -1));

        return f(n, m, 0, 0, a, b, dp);
    }
};