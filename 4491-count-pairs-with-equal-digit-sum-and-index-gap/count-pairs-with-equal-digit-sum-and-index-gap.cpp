
class Solution {
public:
    int digitSum(int val) {
        int sum = 0;
        while (val > 0) {
            sum += val % 10;
            val /= 10;
        }
        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int, vector<int>> mpp;

        for (int i = 0; i < nums.size(); i++) {
            mpp[digitSum(nums[i])].push_back(i);
        }

        long long ans = 0;

        for (auto& [sum, indices] : mpp) {
            int n = indices.size();

            for (int i = 0; i < n; i++) {
                int target = indices[i] + d;

                auto it = lower_bound(
                    indices.begin() + i + 1,
                    indices.end(),
                    target
                );

                ans += indices.end() - it;
            }
        }

        return ans;
    }
};
