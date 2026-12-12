class Solution {
public:
    int solve(int idx,vector<int>&masks,vector<int>&lens,int currMask){
        if(idx>=masks.size())return 0;

        int skip = solve(idx+1,masks,lens,currMask);
        int take = 0;
        if((currMask & masks[idx]) == 0){
           take += lens[idx] + solve(idx+1,masks,lens,currMask | masks[idx]);
        }

        return max(skip,take);
    }
    int maxLength(vector<string>& arr) {
        vector<int>masks;
        vector<int>lens;

        for(auto s:arr){
            int mask = 0;
            bool valid = true;
            for(char c:s){
             int bit = c-'a';

             if(mask&(1<<bit)){
                valid = false;
                break;
             }
             mask |= (1<<bit);
            }
            if(valid){
                masks.push_back(mask);
                lens.push_back(s.length());
            }
        }

        return solve(0,masks,lens,0);
    }
};