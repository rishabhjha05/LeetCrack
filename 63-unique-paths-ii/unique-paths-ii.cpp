class Solution {
public:
    int fun(vector<vector<int>>& grid,int i,int j,vector<vector<int>>& dp){
        if(i==grid.size() || j==grid[0].size() || grid[i][j]==1)
            return 0;
        else if(i==grid.size()-1 && j==grid[0].size()-1)
            return 1;
        if(dp[i][j]!=-1)
            return dp[i][j];
        dp[i][j]=fun(grid,i+1,j,dp)+fun(grid,i,j+1,dp);
        return dp[i][j];

    }
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        vector<vector<int>> dp(grid.size(),vector<int>(grid[0].size(),-1));
        return fun(grid,0,0,dp);
    }
};