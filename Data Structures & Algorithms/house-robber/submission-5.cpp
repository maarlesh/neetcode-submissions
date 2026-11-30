class Solution {
public:
    int rob(vector<int>& nums) {
         int n = nums.size();
            // 1. Define DP
            // Here dp[i] = Best Loot from the first i houses
            if(n == 0) return 0;
            vector<int> dp(n+1, 0);
            dp[0] = 0;
            dp[1] = nums[0];
            for(int i = 2; i <= n; i++ ){
                int robHouse = dp[i - 2] + nums[i-1];
                int leaveHouse = dp[i-1];
                dp[i] = max(robHouse, leaveHouse);
            }
            return dp[n];
    }
};
