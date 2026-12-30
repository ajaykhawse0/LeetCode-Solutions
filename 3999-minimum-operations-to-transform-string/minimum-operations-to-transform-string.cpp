class Solution {
public:
    int minOperations(string s) {
        unordered_map<char,int>mpp;

        int cnt = 0;

        for(char c:s){
            mpp[c]++;
        }

        for(auto&[ch,freq]: mpp){
            if(ch=='a')continue;
            
            int temp = abs(ch-'a');

            cnt = max(cnt,26-temp);

        }
    return cnt;}
};