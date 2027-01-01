class Solution {
public:
    int dp[1005][105][2];
    int find(vector<int>& p,int i,bool prev,int k){
        if(k==0)
            return 0;
        else if(i==p.size())
            return 0;
        else if(dp[i][k][prev]!=-1)
            return dp[i][k][prev];
        int profit=find(p,i+1,prev,k);
        if(prev){
            profit=max(profit,p[i]+find(p,i+1,false,k-1));
        }
        else{
            profit=max(find(p,i+1,true,k)-p[i],profit);
        }
        return dp[i][k][prev]=profit;
    }
    int maxProfit(int k, vector<int>& prices) {
        memset(dp,-1,sizeof(dp));
        return find(prices,0,0,k);
    }
};