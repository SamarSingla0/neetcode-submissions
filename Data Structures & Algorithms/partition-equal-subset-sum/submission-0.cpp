
class Solution {
public:
    int f(vector<int>& nums, vector<vector<int>>& dp,
          int n, int i, int target) {

        if(target == 0) return 1;
        if(i == n) return 0;

        if(dp[i][target] != -1)
            return dp[i][target];

        int nottake = f(nums, dp, n, i + 1, target);

        int take = 0;

        if(target >= nums[i]) {
            take = f(nums, dp, n, i + 1, target - nums[i]);
        }

        return dp[i][target] = take || nottake;
    }

    bool canPartition(vector<int>& nums) {
        int n = nums.size();

        int total = accumulate(nums.begin(), nums.end(), 0);

        if(total % 2 != 0) return false;

        int target = total / 2;

        vector<vector<int>> dp(n, vector<int>(target + 1, -1));

        return f(nums, dp, n, 0, target);
    }
};
