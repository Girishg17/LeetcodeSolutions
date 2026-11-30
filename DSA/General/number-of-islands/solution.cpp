class Solution{
public:
    void solve(vector<vector<char>> &grid,int row,int col,vector<vector<int>> &vis){
        if(row<0 || col <0 || row>=grid.size() || col >=grid[0].size() ){
            return;

        }
        vis[row][col]=1;
        int dir[][2]={{0,1},{1,0},{-1,0},{0,-1},{-1,1},{1,-1},{-1,-1},{1,1}};
        for(auto &it:dir){
            int newRow=it[0]+row;
            int newcol=it[1]+col;
            if(newRow < grid.size() && newRow >=0 && newcol <grid[0].size() &&newcol>=0 && grid[newRow][newcol]=='1'&& vis[newRow][newcol]==-1 ){
                
                solve(grid,newRow,newcol,vis);
            }
        }
        
        
    }
    int numIslands(vector<vector<char>> &grid){
        int ans=0;
        vector<vector<int>>vis(grid.size(),vector<int>(grid[0].size(),-1));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1' && vis[i][j]==-1){
                    ans++;
                    vis[i][j]=1;
                    solve(grid,i,j,vis);
                }
            }
        }
        return ans;
    }
};
