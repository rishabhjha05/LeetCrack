class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n=nums.size(),count=0;
        if(n==1)
            return 1;
        vector<double> avg(n,0);
        avg[0]=nums[1];
        avg[n-1]=nums[n-2];
        for(int i=1;i<n-1;i++)
            avg[i]=(double)(nums[i-1]+nums[i+1])/2;
        for(int i=0;i<n;i++){
            cout<<avg[i]<<" ";
            if(nums[i]>=avg[i])
                count++;}
        return count;

    }
};