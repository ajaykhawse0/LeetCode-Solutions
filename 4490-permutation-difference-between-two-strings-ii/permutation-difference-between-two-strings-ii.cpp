class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long answer =  0;
        unordered_map<char,queue<int>>Smpp;
        unordered_map<char,queue<int>>Tmpp;

        for(int i=0;i<s.size();i++){
            Smpp[s[i]].push(i);
        }
        for(int i=0;i<s.size();i++){
            Tmpp[t[i]].push(i);
        }

        for(char c:s){
            answer += abs(Tmpp[c].front() - Smpp[c].front());
            Tmpp[c].pop();  
            Smpp[c].pop();  
        }

        return answer;
    }
};