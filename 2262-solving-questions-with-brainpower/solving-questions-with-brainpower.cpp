class Solution {
public:typedef long long ll;
    vector<ll>memo;
    int n;
    ll dfs(int pos,vector<vector<int>>&ques){
        if(pos>=n)return 0;
        if(memo[pos]!=-1)return memo[pos];
        ll take = ques[pos][0] + dfs(pos+ques[pos][1]+1,ques);

        ll skip = dfs(pos+1,ques);

        return memo[pos] = max(take,skip);
    }
    long long mostPoints(vector<vector<int>>& questions) {
        n = questions.size();

        memo.assign(n,-1);
        
        return dfs(0,questions);

    }
};