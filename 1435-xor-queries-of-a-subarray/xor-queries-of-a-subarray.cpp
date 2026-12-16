class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        vector<int> ans;

        int n = arr.size();

        vector<int> pref(n);
        pref[0] = arr[0];

        for (int i = 1; i < n; i++) {
            pref[i] = arr[i] ^ pref[i - 1];
        }

        for (auto& q : queries) {
            if (q[0] == 0) {
                ans.push_back(pref[q[1]]);
            } else {
                ans.push_back(pref[q[0] - 1] ^ pref[q[1]]);
            }
        }
        return ans;
    }
};