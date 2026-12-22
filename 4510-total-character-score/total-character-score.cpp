class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> freq(26, 0);
        for (int i = 0; i < limits.size(); i++) {
            freq[chars[i] - 'a'] = limits[i];
        }
        int ans = 0;

        for(char c:word){
            int ch = c-'a';

            if(freq[ch]==0)continue;
            ans++;
            freq[ch]--;
        }
 return ans;   }
};