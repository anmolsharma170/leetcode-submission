class Solution {
public:
    vector<vector<int>> internals;
    void dfs(vector<vector<int>>& grid, int row, int col, int color,int prevcolor){
        if(row<0 || col<0 || row>=grid.size() || col>=grid[0].size()) return;
        if(grid[row][col]!=prevcolor) return;
        grid[row][col]=-color;
        dfs(grid,row+1,col,color,prevcolor);
        dfs(grid,row-1,col,color,prevcolor);
        dfs(grid,row,col+1,color,prevcolor);
        dfs(grid,row,col-1,color,prevcolor);
        if(!(row==0 || col==0 || row>=grid.size()-1 || col>=grid[0].size()-1 || grid[row+1][col] != -color ||grid[row-1][col] != -color ||grid[row][col+1] != -color ||grid[row][col-1] != -color )) internals.push_back({row,col});
    }
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        int prevcolor = grid[row][col];
        if(grid[row][col]==color) return grid;
        dfs(grid,row,col,color,prevcolor);
        for(auto p:internals){
            int r = p[0];
            int c = p[1];
            grid[r][c]=prevcolor;
        }
        // for(auto p:grid){
        //     for(auto ele:p){
        //         if(ele<0) ele*=-1;
        //     }
        // }
        for(int i=0;i<grid.size();i++){
            for(int j = 0;j<grid[0].size();j++){
                if(grid[i][j]<0) grid[i][j]*=-1;
            }
        }
        return grid;
    }
};