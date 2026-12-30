class Solution {
public:
    int find(vector<vector<int>>& grid,int i,int j,vector<vector<int>>& dp){
        int n=grid.size(),m=grid[0].size();
        if(i==n-1&&j==m-1)
            return grid[i][j];
        else if(i==n || j==m)
            return INT_MAX;
        if(dp[i][j]==-1)
            dp[i][j]=grid[i][j]+min(find(grid,i+1,j,dp),find(grid,i,j+1,dp));
        return dp[i][j];
    }
    int minPathSum(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>> dp(n,vector<int>(m,-1));
        return find(grid,0,0,dp);
    }
};