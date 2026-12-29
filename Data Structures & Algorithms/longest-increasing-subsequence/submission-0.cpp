
class Solution {
public:
    int f(int n, vector<vector<int>>& dp,
          vector<int>& nums, int prev, int i) {

        if(i == n) return 0;

        if(dp[i][prev + 1] != -1)
            return dp[i][prev + 1];

        // Not take
        int nottake = f(n, dp, nums, prev, i + 1);

        // Take
        int take = 0;

        if(prev == -1 || nums[prev] < nums[i]) {
            take = 1 + f(n, dp, nums, i, i + 1);
        }

        return dp[i][prev + 1] = max(take, nottake);
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(n + 1, -1));

        return f(n, dp, nums, -1, 0);
    }
};
