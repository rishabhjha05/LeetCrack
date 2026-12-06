class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        while(k)
        {
            vector<int> updated=nums;
            for(int i=1;i<n-1;i++){
            bool l=(nums[i]>nums[i-1]),r=(nums[i] <= nums[i + 1]);
            if(l && !r)
                updated[i]+=1;
            else if(!l && r)
                updated[i]-=1;
            }
            if(nums[0] <= nums[1])
            updated[0]-=1;
            if(nums[n-1]>nums[n-2])
            updated[n-1]+=1;
            nums=updated;
            k--;
        }
        
    return nums;
    }

};