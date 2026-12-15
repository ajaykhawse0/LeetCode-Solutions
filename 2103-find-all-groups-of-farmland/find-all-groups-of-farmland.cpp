class Solution {
public:int m,n;
    
    
    vector<vector<int>>dirs = {{1,0},{-1,0},{0,1},{0,-1}};

    void dfs(int r,int c,int &tr,int &tc, int &br,int &bc,vector<vector<int>>&land,vector<vector<int>>&vis){
        vis[r][c] = 1;

        tr = min(tr,r);
        tc = min(tc,c);
        br = max(br,r);
        bc = max(bc,c);

        for(vector<int>dir:dirs){
            int nr = r + dir[0];
            int nc = c + dir[1];

            if(nr<0 || nr>=m || nc<0 || nc>=n || vis[nr][nc] || land[nr][nc]==0)continue;

            dfs(nr,nc,tr,tc,br,bc,land,vis);
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        m = land.size();
        n = land[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!vis[i][j] && land[i][j]==1){
                    int tr = m;
                    int tc = n;
                    int br = -1;
                    int bc = -1;

                    dfs(i,j,tr,tc,br,bc,land,vis);

                    ans.push_back({tr,tc,br,bc});
                }
            }
        }
 return ans;   }
};