class Solution {
public:bool isVowel(char c){
    return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
}
    string trimTrailingVowels(string s) {
        int n = s.size();

        int i = n-1;
        while(i>=0 && isVowel(s[i]))i--;
        s.resize(i+1);
        return s;
        // return s.substr(0,i+1);
    }
};