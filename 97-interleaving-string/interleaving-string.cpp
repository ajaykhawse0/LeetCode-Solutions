class Solution {
public:int m,n;
     vector<vector<int>>dp;

     bool solve(int i,int j,string &s1,string &s2,string &s3){
        if(i==m && j==n ){
           return true;
        }

        if(dp[i][j]!=-1)return dp[i][j];

        int k = i+j;
        bool ans = false;
        if(i<m && s1[i] == s3[k]){
            ans = solve(i+1,j,s1,s2,s3);

        }
        if(!ans && j<n && s2[j]==s3[k]){
            ans = solve(i,j+1,s1,s2,s3);
        }

        return dp[i][j] = ans;
     }
    bool isInterleave(string s1, string s2, string s3) {
        m = s1.size();
        n = s2.size();
       if(m+n != s3.size() )return false;
        dp.assign(m+1,vector<int>(n+1,-1));

        return solve(0,0,s1,s2,s3);


    }
};