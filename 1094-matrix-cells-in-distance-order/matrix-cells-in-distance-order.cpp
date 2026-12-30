class Solution {
public:
    vector<vector<int>> allCellsDistOrder(int rows, int cols, int rCenter, int cCenter) {
        vector<vector<int>>ans;//{r,c,disFromCenter}
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                ans.push_back({i,j,abs(i-rCenter)+abs(j-cCenter)});
            }
        }
        //sort by dist
        sort(ans.begin(),ans.end(),[&](vector<int>a,vector<int>b){
               return a[2]<b[2];
        });

        //remove dist from ans;

        for(auto &dis:ans){
            dis.pop_back();
        }
    return ans;}
};