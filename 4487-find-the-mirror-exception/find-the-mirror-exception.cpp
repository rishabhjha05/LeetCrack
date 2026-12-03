class Solution {
public:
    int rev(int num){
        int n=0;
        while(num){
            n*=10;
            n+=num%10;
            num/=10;
        }
        return n;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int ele : nums)
            mp[ele]+=1;
        for(int ele : nums){
            cout<<rev(ele)<<"\n";
            if(!mp[rev(ele)])
                return ele;
        }
        return -1;
    }
};