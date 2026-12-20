class Solution {
public:int n;
     vector<vector<int>>dp;
    int solve(int i,vector<int>&nums,int prev_i){
         if(i>=n)return 0;
         
         int &ans = dp[i][prev_i+1];

         
         if(ans!=-1)return ans;

         int skip = solve(i+1,nums,prev_i);
         int take = 0;

         if(prev_i==-1 || nums[prev_i]<nums[i]){
            take = 1 + solve(i+1,nums,i);
         }

         return ans = max(take,skip);
    }
    int lengthOfLIS(vector<int>& nums) {
        //recursion + memoization
         n = nums.size();
         dp.assign(n+1,vector<int>(n+1,-1));
        return solve(0,nums,-1);
    }
};