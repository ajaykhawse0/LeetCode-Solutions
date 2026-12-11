class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        vector<vector<int>>prefSum = solve(mat);
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>>answer(m,vector<int>(n,0));

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){

                int upperI = ((i+k)>=m ? m-1 : i+k);
                int upperJ = ((j+k)>=n ? n-1 : j+k);
                
                int lowerI = ((i-k)<=0 ? 0 : i-k);
                int lowerJ = ((j-k)<=0 ? 0 : j-k);
                
                answer[i][j] = prefSum[upperI][upperJ];

                if (lowerI > 0)
                    answer[i][j] -= prefSum[lowerI - 1][upperJ];

                if (lowerJ > 0)
                    answer[i][j] -= prefSum[upperI][lowerJ - 1];

                if (lowerI > 0 && lowerJ > 0)
                    answer[i][j] += prefSum[lowerI - 1][lowerJ - 1];




            }
        }

return answer;
    }
    vector<vector<int>>solve(vector<vector<int>>&mat){
        vector<vector<int>>prefSum = mat;

        for(int i=0;i<prefSum.size();i++){
            int sum = 0;

            for(int j=0;j<prefSum[0].size();j++){
                sum += mat[i][j];

                if(i>0){
                    prefSum[i][j] = sum + prefSum[i-1][j];
                }
                else{
                    prefSum[i][j] = sum;
                }
            }
        }
    return prefSum;}

};