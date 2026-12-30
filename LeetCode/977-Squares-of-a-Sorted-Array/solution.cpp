class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int left = 0;
        int right = nums.size()-1;
        vector<int> ans;

        while(right>=left){
            if(nums[left]*nums[left]>=nums[right]*nums[right]){
                ans.insert(ans.begin(), nums[left]*nums[left]);
                left++;
            }else{
                ans.insert(ans.begin(), nums[right]*nums[right]);
                right--;
            }
        }

        return ans;
    }
};