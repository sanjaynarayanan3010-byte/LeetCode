class Solution {
public:

    vector<int> bfs(vector<vector<int>>& grid, vector<vector<bool>>& vis, int R, int C, int r, int c) {
        vector<int> temp(4);
        temp[0] = r; temp[1] = c;
        int tr = r, tc = c;
        for(int row=r;row<R;row++){
            if(grid[row][c] == 1 && !vis[row][c]) {
                vis[row][c] = 1;
                tr = row;
            }
            else break;
        }
        for(int col=c+1;col<C;col++){
            if(grid[tr][col] == 1 && !vis[tr][col]) {
                vis[tr][col] = 1;
                tc = col;
            }
            else break;
        }
        for(int row=r;row<R;row++){
            if(grid[row][c] == 0) break;
            for(int col=c;col<C;col++){
                if(grid[row][col] == 1) vis[row][col] = 1;
                else break;
            }
        }
        temp[2] = tr; temp[3] = tc;
        return temp;
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int R = land.size(), C = land[0].size();
        vector<vector<bool>> vis(R, vector<bool>(C, 0));
        vector<vector<int>> ans;
        for(int row=0;row<R;row++){
            for(int col=0;col<C;col++){
                if(!vis[row][col] && land[row][col] == 1) ans.push_back(bfs(land, vis, R, C, row, col));
            }
        }
        return ans;
    }
};