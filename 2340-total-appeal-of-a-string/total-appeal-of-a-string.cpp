class Solution {
public:
    long long appealSum(string s) {
        //running sum of substring

            long long ans = 0;

            long long currCnt = 0;
        
        vector<int>lastOcc(26,0);
        for(int i=0;i<s.size();i++){
            int ch = s[i]-'a';
            int last = lastOcc[ch];

            currCnt += i + 1 - last;

            ans += currCnt;

            lastOcc[ch] = i+1;
        }
    return ans;}
};