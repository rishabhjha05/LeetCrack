class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size(),m=operations.size();
        unordered_map<int,int> idx;
        vector<int> ans;
        for(int i=0;i<n;i++)
            idx[nums[i]]=i;
        for(int i=0;i<m;i++){
            nums[idx[operations[i][0]]]=operations[i][1];
            idx[operations[i][1]]=idx[operations[i][0]];
        }
        return nums;
    }
};