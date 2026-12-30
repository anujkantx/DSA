class Solution {
public:

    int LIS(int i, int p, vector<int>& nums, vector<vector<int>>& dp){
        if(i == nums.size()) return 0;

        if(dp[i][p+1]!=-1) return dp[i][p+1];

        int inc = 0;
        int ex = LIS(i+1, p, nums, dp);
        if(p == -1 || nums[p]<nums[i]){
            inc = 1 + LIS(i+1, i, nums, dp);
        }
        

        dp[i][p+1] = max(inc, ex);
        return dp[i][p+1];
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int>(n+2, -1));
        return LIS(0, -1, nums, dp);
    }
};
