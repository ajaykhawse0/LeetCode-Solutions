class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();

        for(string & word:words){
            if(s.compare(i,word.size(),word)!=0)return false;
            i += word.size();

            if(i==n)return true;
        }

        return false;
    }
};