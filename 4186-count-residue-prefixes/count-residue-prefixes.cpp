class Solution {
public:
    int residuePrefixes(string s) {
        unordered_map<int,int>mpp;
        int ans = 0;
        for(int i=0;i<s.size();i++){
            mpp[s[i]-'a']++;

            if((i+1)%3 == mpp.size())ans++;
            

        }
    return ans;}
};