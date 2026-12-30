class Solution {
public:
    int find(int n,vector<int>& dp){
        if(n<=1)
            return 1;
        if(dp[n]==-1){
            long long ans=0;
            for(int i=1;i<=n;i++)
                ans+=find(i-1,dp)*find(n-i,dp);
            dp[n]=ans;
        }  
        return dp[n];
            
    }
    int numTrees(int n) {
        vector<int> dp(25,-1);
        return find(n,dp);
    }
};