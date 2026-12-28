class Solution {
public:
    int f(vector<int>& dp, int n, int i) {
        if(i == n) return 1;
        if(i > n) return 0;

        if(dp[i] != -1) return dp[i];

        int one = f(dp, n, i + 1);
        int two = f(dp, n, i + 2);

        return dp[i] = one + two;
    }

    int climbStairs(int n) {
        vector<int> dp(n + 1, -1);
        return f(dp, n, 0);
    }
};