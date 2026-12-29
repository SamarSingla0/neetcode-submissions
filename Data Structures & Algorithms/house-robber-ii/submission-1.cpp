class Solution {
public:
    int f(vector<int>& a, vector<int>& dp, int i) {
        if(i >= a.size()) return 0;

        if(dp[i] != -1) return dp[i];

        int nottake = f(a, dp, i + 1);
        int take = a[i] + f(a, dp, i + 2);

        return dp[i] = max(nottake, take);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];

        vector<int> temp1, temp2;

        for(int i = 0; i < n; i++) {
            if(i != 0) temp1.push_back(nums[i]);
            if(i != n - 1) temp2.push_back(nums[i]);
        }

        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        return max(f(temp1, dp1, 0), f(temp2, dp2, 0));
    }
};