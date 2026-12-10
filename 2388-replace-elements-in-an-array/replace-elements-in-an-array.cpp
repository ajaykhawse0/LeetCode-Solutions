class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, vector<int>> mpp;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            mpp[nums[i]].push_back(i);
        }

        for (vector<int>& op : operations) {
            int exist = op[0];
            int newArrival = op[1];

            vector<int> arr = mpp[exist];
            if (mpp.count(exist))
                mpp.erase(exist);

            mpp[newArrival] = arr;
        }
        vector<int> ans(n);

        for (auto& [num, arr] : mpp) {
            for (int i : arr) {
                ans[i] = num;
            }
        }
        return ans;
    }
};