
class Solution {
public:
    int f(vector<int>& coins, vector<vector<int>>& dp,
          int i, int n, int amount) {

        if(amount == 0) return 0;
        if(i == n) return 1e9;

        if(dp[i][amount] != -1)
            return dp[i][amount];

        int nottake = f(coins, dp, i + 1, n, amount);

        int take = 1e9;

        if(coins[i] <= amount) {
            take = 1 + f(coins, dp, i, n, amount - coins[i]);
        }

        return dp[i][amount] = min(take, nottake);
    }

    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();

        vector<vector<int>> dp(n, vector<int>(amount + 1, -1));

        int ans = f(coins, dp, 0, n, amount);

        return ans >= 1e9 ? -1 : ans;
    }
};
