class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int  n = nums.size();
        int ans = 0;
        for(int i=0;i<n;i++){
            int currGcd = nums[i];
            for(int j=i;j<n;j++){
                currGcd = gcd(nums[j],currGcd);

                if(currGcd == k)ans++;
            } 
        }
    return ans;}
};