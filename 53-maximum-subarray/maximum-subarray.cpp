class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size(),ans=INT_MIN,m=0;
        vector<int> pre(n,0),mn(n,0);
        pre[0]=nums[0];
        mn[0]=0;
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
            m=min(m,pre[i-1]);
            mn[i]=m;
        }
        for(int i=0;i<n;i++)
            ans=max(ans,pre[i]-mn[i]);
        return ans;
        
    }
};