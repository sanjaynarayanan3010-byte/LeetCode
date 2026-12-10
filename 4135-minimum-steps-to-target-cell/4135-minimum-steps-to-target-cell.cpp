class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int R = grid.size(), C = grid[0].size();
        priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> q;
        vector<vector<int>> vis(R, vector<int>(C, INT_MAX));
        for(int row=0;row<R;row++){
            if(row == 0 && ((grid[0][0] & 1) || (grid[0][0] & 8))) {
                q.push(make_tuple(1, row, 0));
                vis[row][0] = 1;
            }
            if(row == 0 && ((grid[0][C-1] & 2) || (grid[0][C-1] & 1))) {
                q.push(make_tuple(1, row, C-1));
                vis[row][C-1] = 1;
            }
            if(row == R-1 && ((grid[R-1][C-1] & 2) || (grid[R-1][C-1] & 4))) {
                q.push(make_tuple(1, row, C-1));
                vis[row][C-1] = 1;
            }
            if(row == R-1 && ((grid[R-1][0] & 8) || (grid[R-1][0] & 4))) {
                q.push(make_tuple(1, row, 0));
                vis[row][0] = 1;
            }
            else if(row != 0 && row != R-1){
                if(grid[row][0] & 8) {
                    q.push(make_tuple(1, row, 0));
                    vis[row][0] = 1;
                }
                if(grid[row][C-1] & 2) {
                    q.push(make_tuple(1, row, C-1));
                    vis[row][C-1] = 1;
                }
            }
        }
        for(int col=1;col<C-1;col++){
            if(grid[0][col] & 1) q.push(make_tuple(1, 0, col));
            if(grid[R-1][col] & 4) q.push(make_tuple(1, R-1, col));
        }
        while(!q.empty()){
            auto [d, row, col] = q.top();
            cout << grid[row][col] << " ";
            q.pop();

            if(row == target[0] && col == target[1]) return d;
            if(grid[row][col] & 1 && row > 0 && vis[row-1][col] > d+1) {
                q.push(make_tuple(d+1, row-1, col));
                vis[row-1][col] = d+1;
            }
            if(grid[row][col] & 2 && col < C-1 && vis[row][col+1] > d+1) {
                q.push(make_tuple(d+1, row, col+1));
                vis[row][col+1] = d+1;
            }
            if(grid[row][col] & 4 && row < R-1 && vis[row+1][col] > d+1) {
                q.push(make_tuple(d+1, row+1, col));
                vis[row+1][col] = d+1;
            }
            if(grid[row][col] & 8 && col > 0 && vis[row][col-1] > d+1) {
                q.push(make_tuple(d+1, row, col-1));
                vis[row][col-1] = d+1;
            }
        }
        return -1;
    }
};