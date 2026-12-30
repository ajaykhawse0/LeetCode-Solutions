class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long answer = 0;

        vector<vector<int>>idxS(26);
        vector<vector<int>>idxT(26);

        for(int i=0;i<s.size();i++){
            idxS[s[i]-'a'].push_back(i);
        }
        for(int i=0;i<t.size();i++){
            idxT[t[i]-'a'].push_back(i);
        }

        for(int i=0;i<26;i++){
            if(idxS[i].empty())continue;
            // cout<<idxS[i].size();
            for(int j=0;j<idxS[i].size();j++){
                answer += abs(idxS[i][j] - idxT[i][j]);
            }
        }
return answer;
    }
};