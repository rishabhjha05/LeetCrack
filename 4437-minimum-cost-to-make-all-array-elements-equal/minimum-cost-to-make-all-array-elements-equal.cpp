class Solution {
public:
    long long minCost(vector<int>& nums) {
        long long n=nums.size(),ans=LLONG_MAX,i=0,j=0;
        
        while(j<n){
            
            while(j<n && nums[i]==nums[j])
                j++;
            j--;
            long long c1,c2;
            c1=i*nums[i];
            c2=(n-j-1)*nums[j];
            cout<<c1+c2<<" ";
            if(i!=j || (i!=0 && i!=n-1))
                ans=min(ans,c1+c2);
            i=j+1;
            j++;
        }
        return ans;
    }
};