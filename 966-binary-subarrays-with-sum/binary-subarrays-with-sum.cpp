
class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();
        int l = 0;
        int r = 0;
        int sum = 0;
        int ans = 0;
        int consZeros = 0;

        while (r < n) {
            sum += nums[r];

            while (l < r && (nums[l] == 0 || sum > goal)) {
                if (nums[l] == 1) {
                    consZeros = 0;
                } else {
                    consZeros++;
                }

                sum -= nums[l];
                l++;
            }

            if (sum == goal) {
                ans += consZeros + 1;
            }

            r++;
        }

        return ans;
    }
};
