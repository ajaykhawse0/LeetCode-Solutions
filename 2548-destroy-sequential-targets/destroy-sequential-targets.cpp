class Solution {
public:
    int destroyTargets(vector<int>& nums, int space) {
        unordered_map<int,int>mpp;

        int ans = INT_MAX,mx = INT_MIN;

        for(int n:nums){
            int r = n%space;

            mpp[r]++;

            mx = max(mx,mpp[r]);

        }

        for(int n:nums){
            int r = n%space;

            if(mx==mpp[r])ans = min(ans,n);

        }
        return ans;
    }
};