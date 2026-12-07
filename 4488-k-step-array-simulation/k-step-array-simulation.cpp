class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        while(k--){
            auto temp = nums;

            for(int i=0;i<n;i++){
                if(i==0){
                    if(nums[i]<=nums[i+1])temp[i]--;
                }
                else if(i==n-1){
                    if(nums[i]>nums[i-1])temp[i]++;
                }
                else{
                    if(nums[i]>nums[i-1])temp[i]++;
                    if(nums[i]<=nums[i+1])temp[i]--;

                }
            }

            nums  = move(temp);
        }
 return nums;   }
};