class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        vector<int> pref(n);
        vector<int> suff(n);

        for (int i = 0; i < n; i++) {
            sum += nums[i];

            pref[i] = (sum / (i + 1));
        }

        sum = 0;
        int cnt = 0;
        for (int i = n - 1; i >= 0; i--) {
            sum += nums[i];
            cnt++;
            suff[i] = sum / cnt;
        }
        int currMin = INT_MAX;

        int ans = n;
        for (int i = 0; i < n; i++) {
            int right = 0;
            if (i + 1 < n) {
                right = suff[i + 1];
            }
            int mn = abs(pref[i] - right);

            if (mn < currMin) {
                currMin = mn;

                ans = i;
            }
        }

        return ans;
    }
};