class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        unordered_map<int,int> freq;
        for(int ele : nums) 
            freq[ele]++;
        for(auto& [key,value]:freq)
            if(value>n/3)
                ans.push_back(key);
        return ans;
    }
};