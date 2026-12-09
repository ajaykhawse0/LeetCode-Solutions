class Solution {
public:
    bool checkMove(vector<vector<char>>& board, int rMove, int cMove,
                   char color) {
        vector<vector<int>> dirs = {{-1, 0},  {1, 0}, {-1, 1}, {1, -1},
                                    {-1, -1}, {1, 1}, {0, -1}, {0, 1}};
                                    
         

         for(auto dir:dirs){
            int r = rMove;
            int c = cMove;

            r += dir[0];
            c += dir[1];
            int cnt = 0;
            while(r<8 && r>=0 && c<8 && c>=0){
                if(cnt>0 && board[r][c]==color)return true;

                if(board[r][c]=='.' || board[r][c]==color)break;

                cnt++;

                r += dir[0];
                c += dir[1];
            }   
         }                           
 return false;   }
};