class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i+=2){
            int ch  = s[i-1]-'a';
            int d = s[i]-'0';

            s[i] = char(97+ch+d);
        }
 return s;   }
};