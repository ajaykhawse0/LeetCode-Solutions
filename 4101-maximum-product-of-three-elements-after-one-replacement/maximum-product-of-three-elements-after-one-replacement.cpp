class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<pair<int,int>>vec;

        for(int num:nums){
            if(num<0){
                vec.push_back({abs(num),1});
            }
            else{
                vec.push_back({num,0});
            }
        }
        sort(vec.begin(),vec.end());
        int n = nums.size();
        int neg = 0;
        long long mx1,mx2,mx3;
        if(vec[n-1].second==1){
            neg++;
            mx1 = vec[n-1].first*-1;
        }
        else{
            mx1 = vec[n-1].first;
        }
        if(vec[n-2].second==1){
            neg++;
            mx2 = vec[n-2].first*-1;
        }
        else{
            mx2 = vec[n-2].first;
        }
        if(vec[n-3].second==1){
            neg++;
            mx3 = vec[n-3].first*-1;
        }
        else{
            mx3 = vec[n-3].first;
        }

    if(neg%2==0){
        if(mx3>=0){
            mx3 = 1e5;
        }
        else{
            mx3 = -1e5;
        }
    }
    else{
        if(mx3>=0){
            mx3 = -1e5;
        }
        else{
            mx3 = 1e5;
        }
    }

    return mx1*mx2*mx3;}   
};