class Solution {
public:
    int numTriplets(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<long long, int> mpp1;
        unordered_map<long long, int> mpp2;

        int ans = 0;

        for (int i = 0; i < nums1.size(); i++) {
            long long sq = (long long)nums1[i] * (long long)nums1[i];
            mpp1[sq]++;
        }
        for (int i = 0; i < nums2.size(); i++) {
            long long sq = (long long)nums2[i] * (long long)nums2[i];
            mpp2[sq]++;
        }

        for (int i = 0; i < nums2.size(); i++) {
            for (int j = i + 1; j < nums2.size(); j++) {
                long long sq = (long long)nums2[i] * (long long)nums2[j];

                if (mpp1.count(sq)) {
                    ans += mpp1[sq];
                }
            }
        }
        for (int i = 0; i < nums1.size(); i++) {
            for (int j = i + 1; j < nums1.size(); j++) {
                long long sq = (long long)nums1[i] * (long long)nums1[j];

                if (mpp2.count(sq)) {
                    ans += mpp2[sq];
                }
            }
        }
   return ans; }
};