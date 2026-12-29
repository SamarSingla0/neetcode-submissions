
class Solution {
public:
    int f(vector<int>& nums, vector<int>& dp, int target) {

        if(target == 0) return 1;

        if(dp[target] != -1) return dp[target];

        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(target >= nums[i]) {
                ans += f(nums, dp, target - nums[i]);
            }
        }

        return dp[target] = ans;
    }

    int combinationSum4(vector<int>& nums, int target) {

        vector<int> dp(target + 1, -1);

        return f(nums, dp, target);
    }
};
