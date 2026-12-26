class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> freq;
        for(int ele : bulbs)
            freq[ele]++;
        vector<int> ans;
        for(auto i: freq)
            if(i.second%2==1)
                ans.push_back(i.first);
        sort(ans.begin(),ans.end());
        return ans;
    }
};