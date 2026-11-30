class Solution {
public:
    const int MOD = 1e9 +7;
    int solve(int row,int col,vector<vector<int>>& grid,int m,int n,vector<vector<int>>& vis){
        if(row < 0 || col <0 || row >=m || col >n  )return 0;
        if(vis[row][col]!=-1)return vis[row][col];
        int arr[4][2]={{0,1},{1,0},{0,-1},{-1,0}};
        int tempans=0;
        for(auto &it:arr){
            int newRow=row+it[0];
            int newCol=col+it[1];
            if(newRow >= 0 && newCol >=0 && newRow < m && newCol <n && grid[newRow][newCol]>grid[row][col] ){
                tempans =(tempans + 1+ solve(newRow,newCol,grid,m,n,vis))%MOD;
            }
        }
        return vis[row][col]=tempans % MOD;
    }
    int countPaths(vector<vector<int>>& grid) {
        int ans=0;
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n,-1));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){

                ans=(1+ans+solve(i,j,grid,m,n,vis))%MOD;
            
            }
        }
        return ans % MOD;


        
    }
};