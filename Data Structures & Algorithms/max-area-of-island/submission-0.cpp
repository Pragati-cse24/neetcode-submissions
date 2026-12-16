class Solution {
    int direction[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int row = grid.size();
        int cols = grid[0].size();
        int area=0;

        for(int i = 0 ; i < row ; i++){
            for(int j = 0 ; j < cols ; j++){
                if(grid[i][j]== 1){
                    area = max(area,dfs(grid , i , j));
                }
            }
        }
        return area;

    }

    int dfs(vector<vector<int>>&grid , int row , int col){
        if(row < 0 || col < 0 || row >=grid.size() || 
            col >= grid[0].size() || grid[row][col] == 0){
                return 0;
        }
        
        grid[row][col] = 0 ;
        int res = 1 ;
        for(int i = 0 ; i < 4 ; i++){
            res+= dfs(grid,row + direction[i][0],col+direction[i][1]);
        }
        return res;

    }
};
