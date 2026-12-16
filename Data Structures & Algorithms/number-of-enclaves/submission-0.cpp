class Solution {
    vector<vector<int>> direction = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<bool>>visit(row,vector<bool>(col,false));
        
        int land=0;
        int boundary=0;
        for(int i = 0 ; i < row ; i++){
            for(int j = 0 ; j < col ; j++){
                land += grid[i][j];
                if(grid[i][j]==1 && !visit[i][j] && 
                    (i==0 || i==row-1 || j==0 || j==col-1)){
                    boundary+=dfs(grid , i , j,visit);
                }
            }
        }
        return land-boundary;
    }

    int dfs(vector<vector<int>>&grid , int row ,int col,vector<vector<bool>>&visit){
        if(row < 0 || col < 0 || row>=grid.size() ||
           col>=grid[0].size() || grid[row][col]==0 || visit[row][col]){
            return 0;
           }
           visit[row][col]=true;
           int res=1;
           for(auto d :direction){
            res+=dfs(grid,row+d[0],col+d[1],visit);
           }
           return res;
    }
};