class Solution {
public:vector<vector<int>>memo;
        int n ;
        int shelfWidth;
        vector<vector<int>>books;

        int solve(int i,int currHeight,int currWidth){
            if(i>=n)return currHeight;

            if(memo[i][currWidth]!=-1)return memo[i][currWidth];

            int nextBookWidth = books[i][0];
            int nextBookHeight = books[i][1];
            //create the next level
            int nextLevel = currHeight + solve(i+1,nextBookHeight,nextBookWidth);

            int sameLevel = INT_MAX;

            if(currWidth + nextBookWidth <= shelfWidth){
                sameLevel = solve(i+1,max(currHeight,nextBookHeight),currWidth + nextBookWidth);
            }

            return memo[i][currWidth] = min(nextLevel,sameLevel);
        }
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        this->shelfWidth = shelfWidth;
        this->books = books;
        n  =  books.size();
        memo.assign(n,vector<int>(shelfWidth+1,-1));


        return solve(0,0,0); 
    }
};