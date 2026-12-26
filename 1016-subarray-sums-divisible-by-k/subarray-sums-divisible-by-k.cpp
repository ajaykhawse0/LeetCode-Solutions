class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
                vector<int>mpp(k,0);
        int pref = 0;
        int ans = 0;
        mpp[0] = 1;
        for(int num:nums){
            pref += num;

            int rem  = pref%k;
            if(rem<0)rem+=k;

            if(mpp[rem]!=0){
                ans += mpp[rem];
            }
            mpp[rem]++;


        }
 return ans;
    }
};