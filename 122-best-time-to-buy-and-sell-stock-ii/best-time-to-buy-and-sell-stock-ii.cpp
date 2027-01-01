class Solution {
public:
    int dp[30000][2];
    int find(vector<int>& prices,int i,bool on){
        if(i==prices.size())
            return 0;
        else if(dp[i][on]!=-1)
            return dp[i][on];
        int profit=find(prices,i+1,on);
        if(on)
            profit=max(profit,prices[i]+find(prices,i,false));
        else if(!on)
            profit=max(profit,find(prices,i+1,true)-prices[i]);
        dp[i][on]=profit;
        return profit;
    }
    int maxProfit(vector<int>& prices) {
        memset(dp,-1,sizeof(dp));
        return find(prices,0,0);
    }
};