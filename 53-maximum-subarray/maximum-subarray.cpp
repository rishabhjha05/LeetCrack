class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=INT_MIN,i=0,n=nums.size(),sum=0;
        while(i<n){
            sum+=nums[i];
            ans=max(ans,sum);
            if(sum<0)
                sum=0;
            i++;
        }
        return ans;
    }
};