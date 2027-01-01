class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size(), i = n - 2;
        
        // Find first pair from right where nums[i] < nums[i+1]
        while (i >= 0 && nums[i] >= nums[i+1]) i--;
        
        if (i >= 0) {
            // Find smallest number larger than nums[i] from right
            int j = n - 1;
            while (j >= 0 && nums[j] <= nums[i]) j--;
            swap(nums[i], nums[j]);
        }
        
        // Reverse the subarray after index i
        reverse(nums.begin() + i + 1, nums.end());
    }
};