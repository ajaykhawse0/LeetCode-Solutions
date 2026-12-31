class Solution {
public:unordered_map<char,int>freq;
   bool isValid(){
    if(freq['c'] < freq['r'] || freq['r'] < freq['o'] || freq['o'] < freq['a'] || freq['a'] < freq['k'])return false;

    return true;
   }
    int minNumberOfFrogs(string croakOfFrogs) {
        int numOfFrogs = 0;
        int ans = 0;
        
        for(char c:croakOfFrogs){
            freq[c]++;

            if(!isValid())return -1;

            if(c=='c'){
                numOfFrogs++;//start of new croak
            }
            else if(c=='k'){
                numOfFrogs--;//end of croak
            }

            ans = max(ans,numOfFrogs);
        }
        
    return numOfFrogs==0 ? ans:-1;}
};