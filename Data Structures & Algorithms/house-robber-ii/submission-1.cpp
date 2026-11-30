class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
        if(n == 1) return nums[0];
        int startFirstHouse = robHouse(nums, 0, n-2);
        int leaveFirstHouse = robHouse(nums, 1, n-1);
        cout<<"Start First House :" << startFirstHouse;
        cout<<endl<<"Leave first House: "<< leaveFirstHouse; 
        return max(startFirstHouse, leaveFirstHouse);
    }

    int robHouse(vector<int>& nums, int start, int end){
        int n = end - start + 1;
        if(n == 0) return 0;
        vector<int> dp(n+1, 0);
        dp[0] = 0;
        dp[1] = nums[start]; 
        for(int i = 2; i <= n; i++){
            dp[i] = max(
                dp[i-2] + nums[start + i - 1],
                dp[i-1]
            );
        }
        return dp[n];
    }
};