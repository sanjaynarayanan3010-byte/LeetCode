class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int R = grid.size(), C = grid[0].size();
        vector<vector<int>> dp(R, vector<int> (C, -1));
        
        int sum = 0;
        for(int row=R-1;row>=0;row--){
            for(int col=0;col<C;col++){
                if(grid[row][col] == 1) {
                    if(row == R-1 || col == 0 || col == C-1) dp[row][col] = 0;
                    else {
                        if(dp[row+1][col] != -1 && dp[row+1][col-1] != -1 && dp[row+1][col+1] != -1) 
                            dp[row][col] = min({dp[row+1][col], dp[row+1][col-1], dp[row+1][col+1]}) + 1;
                        else dp[row][col] = 0;
                    }
                    sum += dp[row][col];
                }
            }
        }

        for(int row=0;row<R;row++) {
            for(int col=0;col<C;col++) dp[row][col] = -1;
        }

        for(int row=0;row<R;row++){
            for(int col=0;col<C;col++){
                if(grid[row][col] == 1) {
                    if(row == 0 || col == 0 || col == C-1) dp[row][col] = 0;
                    else {
                        if(dp[row-1][col] != -1 && dp[row-1][col-1] != -1 && dp[row-1][col+1] != -1) 
                            dp[row][col] = min({dp[row-1][col], dp[row-1][col-1], dp[row-1][col+1]}) + 1;
                        else dp[row][col] = 0;
                    }
                    sum += dp[row][col];
                }
            }
        }

        return sum;
    }
};