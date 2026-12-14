class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        string comm = "";
        int n = strs.size();
        int m =  min(strs[0].size(),strs[n-1].size());

        for(int i=0;i<m;i++){
            if(strs[0][i]!=strs[n-1][i]){
                return comm;
            }

            comm += strs[0][i];
        }
    return comm;}
};