class Solution {
public:
    int getLastMoment(int n, vector<int>& left, vector<int>& right) {
        //direction change doesn't matter
        int ans = 0;
        for(int l:left){
            ans = max(ans,l);
        }
        for(int r:right){
            ans = max(ans,n-r);
        }
    return ans;}
};