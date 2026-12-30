class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n = nums.size();
        int g_max = INT_MIN;
        int min_th = INT_MAX;

        for(int i=0; i<n; i++){
            g_max = max(g_max, nums[i]);
            int th = g_max - k;
            min_th
            if(nums[i]>=th) return i;
        }
        return -1;       
    }
};