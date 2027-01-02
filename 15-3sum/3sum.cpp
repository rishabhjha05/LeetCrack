class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
                int n=nums.size(),i=0;
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        while(i<n-2){
            
            int low=i+1,high=n-1,req=-1*nums[i];
            while(low<high){
                int sum=nums[low]+nums[high];
                if(sum==req){
                    ans.push_back({nums[i],nums[low++],nums[high--]});
                    while(low<n && nums[low]==nums[low-1])
                        low++;
                }
                else if(sum>req)
                    high--;
                else    
                    low++;
            }
            while(i<n-2 && nums[i]==nums[i+1])
                i++;
            i++;
        }
        return ans;
    }
};