class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {

        int n = nums.size();
        double ans = n; // because for nums[i]/nums[i] it will be 1 for all till
                        // n; so it will be n*1 = n

        for (int i = 0; i < n; i++) {
            int mx = nums[i];
            int mn = nums[i];

            for (int j = i + 1; j < n; j++) {
                mx = max(mx, nums[j]);
                mn = min(mn, nums[j]);

                ans += mx / (1.0 * mn);
            }
        }
        return ans;
    }
};