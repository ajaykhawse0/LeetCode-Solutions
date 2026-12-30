/*
class Solution {
public:
    string originalDigits(string s) {
        unordered_map<int, string> mpp = {
            {0, "zero"},
            {1, "one"},
            {2, "two"},
            {3, "three"},
            {4, "four"},
            {5, "five"},
            {6, "six"},
            {7, "seven"},
            {8, "eight"},
            {9, "nine"}
        };

        vector<int> order = {0, 2, 4, 6, 8, 3, 5, 7, 1, 9};
        string ans;

        for(int digit : order) {
            string curr = mpp[digit];

            while(true) {
                string temp;
                unordered_set<int> idx;

                for(char c : curr) {
                    bool found = false;

                    for(int i = 0; i < s.size(); i++) {
                        if(s[i] == c && !idx.count(i)) {
                            found = true;
                            temp += c;
                            idx.insert(i);
                            break;
                        }
                    }

                    if(!found) break;
                }

                if(temp != curr) break;

                ans += (digit + '0');
                temp = "";

                for(int i = 0; i < s.size(); i++) {
                    if(!idx.count(i)) {
                        temp += s[i];
                    }
                }

                s = temp;
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};
*/
class Solution {
public:
    string originalDigits(string s) {

        vector<int> freq(26, 0);
        vector<int> cnt(10, 0);

        for (char c : s) {
            freq[c - 'a']++;
        }
        /*    {0, "zero"},
              {1, "one"},
              {2, "two"},
              {3, "three"},
              {4, "four"},
              {5, "five"},
              {6, "six"},
              {7, "seven"},
              {8, "eight"},
              {9, "nine"}*/

        // unique chars
        cnt[0] = freq['z' - 'a'];
        cnt[2] = freq['w' - 'a'];
        cnt[4] = freq['u' - 'a'];
        cnt[6] = freq['x' - 'a'];
        cnt[8] = freq['g' - 'a'];

        // dependent char

        cnt[3] = freq['h' - 'a'] - cnt[8];
        cnt[5] = freq['f' - 'a'] - cnt[4];
        cnt[7] = freq['s' - 'a'] - cnt[6];

        cnt[1] = freq['o' - 'a'] - cnt[0] - cnt[2] - cnt[4];
        cnt[9] = freq['i' - 'a'] - cnt[6] - cnt[5] - cnt[8];

        string ans;
        for (int i = 0; i <= 9; i++) {
            ans.append(cnt[i], i + '0');
        }
        return ans;
    }
};