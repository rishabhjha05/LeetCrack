class Solution {
public:
    int maximumLength(vector<int>& nums) {
        unordered_map<long long,long long> freq;
        for(int ele : nums)
            freq[ele]++;
        int size=0;
        for(int ele:nums){
            int k=2,s=1;
            if(freq[ele]>1 && ele!=1){
                s=2;
                while(freq[pow(ele,k)]){
                    if(freq[pow(ele,k)]==1){
                        // cout<<pow(ele,k);
                        s+=1;
                        break;
                    }
                    // cout<<ele<<"  "<<pow(ele,k)<<" "<<k<<endl;
                    s+=2;
                    k*=2;
                }
            }
            if(!(s%2))
                s--;
            size=max(size,s);
        }
        int ones=freq[1];
        if(!(ones%2))
            ones--;
        return max(size,ones);
    }
};