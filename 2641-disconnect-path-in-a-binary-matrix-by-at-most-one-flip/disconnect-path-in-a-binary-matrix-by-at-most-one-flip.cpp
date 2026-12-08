class Solution {
public:int m,n;
   bool dfs(vector<vector<int>>&grid,int i,int j){
    if(i+1==m && j+1==n)return true;
    if(i>=m || j>=n || grid[i][j]==0)return false;
    grid[i][j]=0;//mark the path 1's as zero;
   
    return dfs(grid,i+1,j) || dfs(grid,i,j+1);
   }
    bool isPossibleToCutPath(vector<vector<int>>& grid) {
        //traverse twice 
         m = grid.size();
         n = grid[0].size();
        if(!dfs(grid,0,0))return true;
         

         grid[0][0] = 1;

         return !dfs(grid,0,0);

    }
};