class Solution {
public:
    int f(vector<int>&arr, int n, int i, vector<int>&dp) {
        if(i >= n) return 0;
        
        if(dp[i] != -1) return dp[i];

        int one = arr[i] + f(arr, n, i+1, dp);
        int two = arr[i] + f(arr, n, i+2, dp);

        return dp[i] = min(one, two);
    }
    int minCostClimbingStairs(vector<int>& arr) {
        int n = arr.size();
        vector<int>dp(n+1, -1);
        int zstart = f(arr, n, 0, dp);
        int ostart = f(arr, n, 1, dp);

        return min(zstart, ostart); 
    }
};
