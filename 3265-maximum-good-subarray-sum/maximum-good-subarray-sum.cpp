class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long n=nums.size(),ans=LLONG_MIN;
        vector<long long> pre(n,0);
        pre[0]=nums[0];
        for(int i=1;i<n;i++)
            pre[i]+=(nums[i]+pre[i-1]);

        unordered_map<int,long long> mp;
        mp[nums[0]]=0;
        for(int i=1;i<n;i++){
            int val1=nums[i]-k;
            int val2=nums[i]+k;
            if(mp.find(val1)!=mp.end())
                ans=max(ans,pre[i]-mp[val1]);
            if(mp.find(val2)!=mp.end())
                ans=max(ans,pre[i]-mp[val2]);
            if(mp.find(nums[i])!=mp.end())
                mp[nums[i]]=min(mp[nums[i]],pre[i-1]);
            else
                mp[nums[i]]=pre[i-1];
            
        }
        if(ans==LLONG_MIN)
            return 0;
        return ans;
        
    }
};