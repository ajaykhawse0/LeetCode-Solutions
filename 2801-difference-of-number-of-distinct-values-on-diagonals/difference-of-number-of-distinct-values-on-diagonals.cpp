class Solution {
public:
    vector<vector<int>> differenceOfDistinctValues(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>answer(m,vector<int>(n));

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                unordered_set<int>left;
                unordered_set<int>right;
               
               int l = i-1;
               int r = j-1;

               while(l>=0 && r>=0){
                left.insert(grid[l][r]);
                l--;r--;
               }
               l = i+1;
               r = j+1;

               while(l<m && r<n){
                right.insert(grid[l][r]);
                l++;r++;
               }

               answer[i][j] = abs((int)left.size()-(int)right.size());

            }
        }
 return answer;   }
};